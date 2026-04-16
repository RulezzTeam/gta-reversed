# Global `m_pWidgets`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9d2010` |
| **Type** | `CWidget *[190]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1520 bytes |

## Comments

**EOL Comment:** TouchInterface.h:489

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pWidgets
// Address:  0x9d2010
// Type:     CWidget *[190]
// Size:     1520 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TouchInterface.h:489


CWidget *[190] m_pWidgets;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 134 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950910` | — | — | DATA | No |
| `0x4718a0` | CTouchInterface::CreateListTextWidget | CTouchInterface | DATA | No |
| `0x4718c4` | CTouchInterface::CreateListTextWidget | CTouchInterface | DATA | No |
| `0x47192c` | CTouchInterface::CreateListTextWidget | CTouchInterface | DATA | No |
| `0x47197c` | CTouchInterface::CreateListTextWidget | CTouchInterface | DATA | No |
| `0x4719a0` | CTouchInterface::CreateListTextWidget | CTouchInterface | DATA | No |
| `0x4719dc` | CTouchInterface::CreateListTextWidget | CTouchInterface | DATA | No |
| `0x481a28` | CWidgetRegionLook::OnInitialTouch | CWidgetRegionLook | READ | No |
| `0x471ab4` | CTouchInterface::DeleteWidget | CTouchInterface | DATA | No |
| `0x471ad0` | CTouchInterface::DeleteWidget | CTouchInterface | DATA | No |
| `0x471b5c` | CTouchInterface::MarketingHack | CTouchInterface | READ | No |
| `0x471b9c` | CTouchInterface::AnyWidgetsUsingAltBack | CTouchInterface | READ | No |
| `0x471bac` | CTouchInterface::AnyWidgetsUsingAltBack | CTouchInterface | READ | No |
| `0x471144` | CTouchInterface::IsDoubleTapped | CTouchInterface | DATA | No |
| `0x471160` | CTouchInterface::IsDoubleTapped | CTouchInterface | DATA | No |
| `0x471180` | CTouchInterface::IsDoubleTapped | CTouchInterface | DATA | No |
| `0x47118c` | CTouchInterface::IsDoubleTapped | CTouchInterface | DATA | No |
| `0x4711a8` | CTouchInterface::IsDoubleTapped | CTouchInterface | DATA | No |
| `0x4711c0` | CTouchInterface::IsDoubleTapped | CTouchInterface | DATA | No |
| `0x4711d8` | CTouchInterface::IsDoubleTapped | CTouchInterface | DATA | No |
| `0x47122c` | CTouchInterface::GetWidgetValue | CTouchInterface | DATA | No |
| `0x471244` | CTouchInterface::GetWidgetValue | CTouchInterface | DATA | No |
| `0x47126c` | CTouchInterface::GetWidgetValue | CTouchInterface | DATA | No |
| `0x4712ac` | CTouchInterface::GetWidgetValue2 | CTouchInterface | DATA | No |
| `0x4712c8` | CTouchInterface::GetWidgetValue2 | CTouchInterface | DATA | No |
| `0x4712e0` | CTouchInterface::GetWidgetValue2 | CTouchInterface | DATA | No |
| `0x4712ec` | CTouchInterface::GetWidgetValue2 | CTouchInterface | DATA | No |
| `0x47133c` | CTouchInterface::SetWidgetValue | CTouchInterface | DATA | No |
| `0x471354` | CTouchInterface::SetWidgetValue | CTouchInterface | DATA | No |
| `0x47137c` | CTouchInterface::SetWidgetValue | CTouchInterface | DATA | No |
| `0x4713bc` | CTouchInterface::SetWidgetValue2 | CTouchInterface | DATA | No |
| `0x4713d4` | CTouchInterface::SetWidgetValue2 | CTouchInterface | DATA | No |
| `0x4713fc` | CTouchInterface::SetWidgetValue2 | CTouchInterface | DATA | No |
| `0x471448` | CTouchInterface::SetWidgetValue3 | CTouchInterface | DATA | No |
| `0x471460` | CTouchInterface::SetWidgetValue3 | CTouchInterface | DATA | No |
| `0x47148c` | CTouchInterface::SetWidgetValue3 | CTouchInterface | DATA | No |
| `0x4714e8` | CTouchInterface::SetWidgetInfo | CTouchInterface | DATA | No |
| `0x471510` | CTouchInterface::SetWidgetInfo | CTouchInterface | DATA | No |
| `0x47159c` | CTouchInterface::SetWidgetInfo2 | CTouchInterface | DATA | No |
| `0x4715c0` | CTouchInterface::SetWidgetInfo2 | CTouchInterface | DATA | No |
| `0x47167c` | CTouchInterface::SetSliderRange | CTouchInterface | DATA | No |
| `0x471694` | CTouchInterface::SetSliderRange | CTouchInterface | DATA | No |
| `0x4716bc` | CTouchInterface::SetSliderRange | CTouchInterface | DATA | No |
| `0x47161c` | CTouchInterface::SetWidgetTexture | CTouchInterface | DATA | No |
| `0x471644` | CTouchInterface::SetEquippedItem | CTouchInterface | DATA | No |
| `0x4716e8` | CTouchInterface::AddWidgetFlag | CTouchInterface | DATA | No |
| `0x47179c` | CTouchInterface::RemoveButtonFlag | CTouchInterface | DATA | No |
| `0x4717b8` | CTouchInterface::RemoveButtonFlag | CTouchInterface | DATA | No |
| `0x471708` | CTouchInterface::RemoveWidgetFlag | CTouchInterface | DATA | No |
| `0x471740` | CTouchInterface::AddButtonFlag | CTouchInterface | DATA | No |
| `0x47175c` | CTouchInterface::AddButtonFlag | CTouchInterface | DATA | No |
| `0x4717e0` | CTouchInterface::GetWidgetPosition | CTouchInterface | DATA | No |
| `0x4717fc` | CTouchInterface::GetWidgetPosition | CTouchInterface | DATA | No |
| `0x471808` | CTouchInterface::GetWidgetPosition | CTouchInterface | DATA | No |
| `0x471814` | CTouchInterface::GetWidgetPosition | CTouchInterface | DATA | No |
| `0x4700a8` | CTouchInterface::IsHeldDown | CTouchInterface | DATA | No |
| `0x4700c4` | CTouchInterface::IsHeldDown | CTouchInterface | DATA | No |
| `0x4700f0` | CTouchInterface::IsHeldDown | CTouchInterface | DATA | No |
| `0x4700fc` | CTouchInterface::IsHeldDown | CTouchInterface | DATA | No |
| `0x470118` | CTouchInterface::IsHeldDown | CTouchInterface | DATA | No |
| `0x470150` | CTouchInterface::IsSwipedDown | CTouchInterface | DATA | No |
| `0x47016c` | CTouchInterface::IsSwipedDown | CTouchInterface | DATA | No |
| `0x470198` | CTouchInterface::IsSwipedDown | CTouchInterface | DATA | No |
| `0x4701a4` | CTouchInterface::IsSwipedDown | CTouchInterface | DATA | No |
| `0x4701c0` | CTouchInterface::IsSwipedDown | CTouchInterface | DATA | No |
| `0x4701e4` | CTouchInterface::ClearTapHistory | CTouchInterface | DATA | No |
| `0x470de4` | CTouchInterface::DrawHelpIcon | CTouchInterface | READ | No |
| `0x440670` | CAdjustableHUD::SetTextures | CAdjustableHUD | READ | No |
| `0x44021c` | CAdjustableHUD::SaveToDisk | CAdjustableHUD | READ | No |
| `0x46faa0` | CTouchInterface::Update | CTouchInterface | READ | No |
| `0x46fad0` | CTouchInterface::Update | CTouchInterface | READ | No |
| `0x46fb58` | CTouchInterface::DrawAll | CTouchInterface | READ | No |
| `0x46fb70` | CTouchInterface::DrawAll | CTouchInterface | READ | No |
| `0x46fb88` | CTouchInterface::DrawAll | CTouchInterface | READ | No |
| `0x46fbb8` | CTouchInterface::DrawAll | CTouchInterface | READ | No |
| `0x46fb98` | CTouchInterface::DrawAll | CTouchInterface | READ | No |
| `0x46fc84` | CTouchInterface::IsTouched | CTouchInterface | DATA | No |
| `0x46fca0` | CTouchInterface::IsTouched | CTouchInterface | DATA | No |
| `0x46fcd0` | CTouchInterface::IsTouched | CTouchInterface | DATA | No |
| `0x46fcdc` | CTouchInterface::IsTouched | CTouchInterface | DATA | No |
| `0x46fcf8` | CTouchInterface::IsTouched | CTouchInterface | DATA | No |
| `0x487df8` | CWidgetSlider::Update | CWidgetSlider | DATA | No |
| `0x487e28` | CWidgetSlider::Update | CWidgetSlider | DATA | No |
| `0x46fd40` | CTouchInterface::IsReleased | CTouchInterface | DATA | No |
| `0x46fd5c` | CTouchInterface::IsReleased | CTouchInterface | DATA | No |
| `0x46fd8c` | CTouchInterface::IsReleased | CTouchInterface | DATA | No |
| `0x46fd98` | CTouchInterface::IsReleased | CTouchInterface | DATA | No |
| `0x46fdb4` | CTouchInterface::IsReleased | CTouchInterface | DATA | No |
| `0x46fdfc` | CTouchInterface::IsPinchZooming | CTouchInterface | DATA | No |
| `0x46fe18` | CTouchInterface::IsPinchZooming | CTouchInterface | DATA | No |
| `0x46fe48` | CTouchInterface::IsPinchZooming | CTouchInterface | DATA | No |
| `0x46fe54` | CTouchInterface::IsPinchZooming | CTouchInterface | DATA | No |
| `0x46fe70` | CTouchInterface::IsPinchZooming | CTouchInterface | DATA | No |
| `0x46feb0` | CTouchInterface::IsSwipedLeft | CTouchInterface | DATA | No |
| `0x46fecc` | CTouchInterface::IsSwipedLeft | CTouchInterface | DATA | No |
| `0x46fef8` | CTouchInterface::IsSwipedLeft | CTouchInterface | DATA | No |
| `0x46ff04` | CTouchInterface::IsSwipedLeft | CTouchInterface | DATA | No |
| `0x46ff20` | CTouchInterface::IsSwipedLeft | CTouchInterface | DATA | No |
| `0x46ff58` | CTouchInterface::IsSwipedRight | CTouchInterface | DATA | No |
| `0x46ff74` | CTouchInterface::IsSwipedRight | CTouchInterface | DATA | No |
| `0x46ffa0` | CTouchInterface::IsSwipedRight | CTouchInterface | DATA | No |
| `0x46ffac` | CTouchInterface::IsSwipedRight | CTouchInterface | DATA | No |
| `0x46ffc8` | CTouchInterface::IsSwipedRight | CTouchInterface | DATA | No |
| `0x470000` | CTouchInterface::IsSwipedUp | CTouchInterface | DATA | No |
| `0x47001c` | CTouchInterface::IsSwipedUp | CTouchInterface | DATA | No |
| `0x470048` | CTouchInterface::IsSwipedUp | CTouchInterface | DATA | No |
| `0x470054` | CTouchInterface::IsSwipedUp | CTouchInterface | DATA | No |
| `0x470070` | CTouchInterface::IsSwipedUp | CTouchInterface | DATA | No |
| `0x46f344` | CTouchInterface::RepositionAdjustableWidgets | CTouchInterface | DATA | No |
| `0x46f504` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f544` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f560` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f58c` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f5ec` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f69c` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f6d4` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f6e4` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f71c` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f73c` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f764` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f85c` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f924` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f954` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f97c` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f984` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46f54c` | CTouchInterface::Clear | CTouchInterface | READ | No |
| `0x46ed5c` | CTouchInterface::DeleteAll | CTouchInterface | READ | No |
| `0x46ed70` | CTouchInterface::DeleteAll | CTouchInterface | WRITE | No |
| `0x5dd8f0` | CPad::ExitVehicleJustDown | CPad | READ | No |
| `0x5eef54` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x46d110` | CTouchInterface::CreateAll | CTouchInterface | READ | No |
| `0x46d124` | CTouchInterface::CreateAll | CTouchInterface | WRITE | No |
| `0x46d1b4` | CTouchInterface::CreateAll | CTouchInterface | WRITE | No |
