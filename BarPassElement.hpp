#pragma once
#include <hyprland/src/render/pass/PassElement.hpp>

class CSigmaOSFloatingHyprBar;

class CSigmaOSFloatingBarPassElement : public IPassElement {
public:
  struct SBarData {
    CSigmaOSFloatingHyprBar *deco = nullptr;
    float a = 1.F;
  };

  CSigmaOSFloatingBarPassElement(const SBarData &data_);
  virtual ~CSigmaOSFloatingBarPassElement() = default;

  virtual std::vector<UP<IPassElement>> draw(Render::CRenderContext &ctx) override;
  virtual bool needsLiveBlur(Render::CRenderContext &) override;
  virtual bool needsPrecomputeBlur(Render::CRenderContext &) override;
  virtual std::optional<CBox> boundingBox(Render::CRenderContext &ctx) override;

  virtual const char *passName() override { return "CSigmaOSFloatingBarPassElement"; }

  virtual ePassElementType type() override { return EK_CUSTOM; }

private:
  SBarData data;
};