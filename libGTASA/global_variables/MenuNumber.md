# Global `MenuNumber`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd21068` |
| **Type** | `CSelectableMenu *[2]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** MenuSystem.cpp:26

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MenuNumber
// Address:  0xd21068
// Type:     CSelectableMenu *[2]
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MenuSystem.cpp:26


CSelectableMenu *[2] MenuNumber;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 181 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ff70` | — | — | DATA | No |
| `0x623080` | CMenuSystem::SetActiveMenuItem | CMenuSystem | DATA | No |
| `0x623060` | CMenuSystem::SetHeaderOrientation | CMenuSystem | DATA | No |
| `0x623040` | CMenuSystem::SetColumnOrientation | CMenuSystem | DATA | No |
| `0x623018` | CMenuSystem::SetColumnWidth | CMenuSystem | DATA | No |
| `0x6230e8` | CMenuSystem::IsCarColourInGrid | CMenuSystem | DATA | No |
| `0x6230b8` | CMenuSystem::FindCarColourFromGrid | CMenuSystem | DATA | No |
| `0x623098` | CMenuSystem::GetCarColourFromGrid | CMenuSystem | DATA | No |
| `0x622930` | CMenuSystem::ActivateOneItem | CMenuSystem | DATA | No |
| `0x622948` | CMenuSystem::ActivateOneItem | CMenuSystem | DATA | No |
| `0x6229a4` | CMenuSystem::ActivateOneItem | CMenuSystem | DATA | No |
| `0x622a04` | CMenuSystem::HighlightOneItem | CMenuSystem | DATA | No |
| `0x622a10` | CMenuSystem::HighlightOneItem | CMenuSystem | DATA | No |
| `0x622a80` | CMenuSystem::GetMenuPosition | CMenuSystem | DATA | No |
| `0x622a8c` | CMenuSystem::GetMenuPosition | CMenuSystem | DATA | No |
| `0x622a64` | CMenuSystem::SetDPadInput | CMenuSystem | DATA | No |
| `0x622a34` | CMenuSystem::SetColumnHeader | CMenuSystem | DATA | No |
| `0x622ac0` | CMenuSystem::InsertOneMenuItem | CMenuSystem | DATA | No |
| `0x622af0` | CMenuSystem::InsertOneMenuItem | CMenuSystem | DATA | No |
| `0x622b10` | CMenuSystem::InsertOneMenuItem | CMenuSystem | DATA | No |
| `0x622b24` | CMenuSystem::InsertOneMenuItem | CMenuSystem | DATA | No |
| `0x622b30` | CMenuSystem::InsertOneMenuItem | CMenuSystem | DATA | No |
| `0x622b94` | CMenuSystem::InsertOneMenuItemWithNumber | CMenuSystem | DATA | No |
| `0x622bcc` | CMenuSystem::InsertOneMenuItemWithNumber | CMenuSystem | DATA | No |
| `0x622be8` | CMenuSystem::InsertOneMenuItemWithNumber | CMenuSystem | DATA | No |
| `0x622bfc` | CMenuSystem::InsertOneMenuItemWithNumber | CMenuSystem | DATA | No |
| `0x622c08` | CMenuSystem::InsertOneMenuItemWithNumber | CMenuSystem | DATA | No |
| `0x622c78` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622cb0` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622cd4` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622cf8` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622d1c` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622d40` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622d68` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622d90` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622db8` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622de0` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622e08` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622e30` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622e58` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622e80` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622e98` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622ea4` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622eb0` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622ebc` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622ec8` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622ed4` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622ee0` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622eec` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622ef8` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622f04` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622f10` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622f1c` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622f28` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622f34` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622f40` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622f4c` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622f58` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622f64` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622f70` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622f7c` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622f88` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622f94` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622fa0` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622fb4` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x622fc4` | CMenuSystem::InsertMenu | CMenuSystem | DATA | No |
| `0x6226e8` | CMenuSystem::DisplayGridMenu | CMenuSystem | DATA | No |
| `0x622768` | CMenuSystem::DisplayGridMenu | CMenuSystem | DATA | No |
| `0x622830` | CMenuSystem::DisplayGridMenu | CMenuSystem | DATA | No |
| `0x6228c4` | CMenuSystem::DisplayGridMenu | CMenuSystem | DATA | No |
| `0x62187c` | CMenuSystem::Display | CMenuSystem | DATA | No |
| `0x621914` | CMenuSystem::CheckForSelected | CMenuSystem | DATA | No |
| `0x6218e4` | CMenuSystem::CheckForAccept | CMenuSystem | DATA | No |
| `0x6218a8` | CMenuSystem::Input | CMenuSystem | DATA | No |
| `0x621a90` | CMenuSystem::InputStandardMenu | CMenuSystem | DATA | No |
| `0x621ab8` | CMenuSystem::InputStandardMenu | CMenuSystem | DATA | No |
| `0x621ad4` | CMenuSystem::InputStandardMenu | CMenuSystem | DATA | No |
| `0x621b14` | CMenuSystem::InputStandardMenu | CMenuSystem | DATA | No |
| `0x621b54` | CMenuSystem::InputStandardMenu | CMenuSystem | DATA | No |
| `0x621b68` | CMenuSystem::InputStandardMenu | CMenuSystem | DATA | No |
| `0x621b9c` | CMenuSystem::InputStandardMenu | CMenuSystem | DATA | No |
| `0x621bdc` | CMenuSystem::InputStandardMenu | CMenuSystem | DATA | No |
| `0x621bf0` | CMenuSystem::InputStandardMenu | CMenuSystem | DATA | No |
| `0x621c20` | CMenuSystem::InputStandardMenu | CMenuSystem | DATA | No |
| `0x621c48` | CMenuSystem::InputStandardMenu | CMenuSystem | DATA | No |
| `0x621c8c` | CMenuSystem::InputStandardMenu | CMenuSystem | DATA | No |
| `0x621d30` | CMenuSystem::InputGridMenu | CMenuSystem | DATA | No |
| `0x621d58` | CMenuSystem::InputGridMenu | CMenuSystem | DATA | No |
| `0x621da4` | CMenuSystem::InputGridMenu | CMenuSystem | DATA | No |
| `0x621dc4` | CMenuSystem::InputGridMenu | CMenuSystem | DATA | No |
| `0x621df0` | CMenuSystem::InputGridMenu | CMenuSystem | DATA | No |
| `0x621e10` | CMenuSystem::InputGridMenu | CMenuSystem | DATA | No |
| `0x621e48` | CMenuSystem::InputGridMenu | CMenuSystem | DATA | No |
| `0x621e68` | CMenuSystem::InputGridMenu | CMenuSystem | DATA | No |
| `0x621e90` | CMenuSystem::InputGridMenu | CMenuSystem | DATA | No |
| `0x621eb0` | CMenuSystem::InputGridMenu | CMenuSystem | DATA | No |
| `0x621f38` | CMenuSystem::DisplayStandardMenu | CMenuSystem | DATA | No |
| `0x6220d4` | CMenuSystem::DisplayStandardMenu | CMenuSystem | DATA | No |
| `0x622158` | CMenuSystem::DisplayStandardMenu | CMenuSystem | DATA | No |
| `0x622190` | CMenuSystem::DisplayStandardMenu | CMenuSystem | DATA | No |
| `0x622264` | CMenuSystem::DisplayStandardMenu | CMenuSystem | DATA | No |
| `0x622470` | CMenuSystem::DisplayStandardMenu | CMenuSystem | DATA | No |
| `0x622494` | CMenuSystem::DisplayStandardMenu | CMenuSystem | DATA | No |
| `0x6224c4` | CMenuSystem::DisplayStandardMenu | CMenuSystem | DATA | No |
| `0x6224f4` | CMenuSystem::DisplayStandardMenu | CMenuSystem | DATA | No |
| `0x622534` | CMenuSystem::DisplayStandardMenu | CMenuSystem | DATA | No |
| `0x622628` | CMenuSystem::DisplayStandardMenu | CMenuSystem | DATA | No |
| `0x622218` | CMenuSystem::DisplayStandardMenu | CMenuSystem | DATA | No |
| `0x6221d4` | CMenuSystem::DisplayStandardMenu | CMenuSystem | DATA | No |
| `0x6210d8` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x6210f0` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x62110c` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x62111c` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x621124` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x62112c` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x621138` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x621140` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x621148` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x6211e4` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x62123c` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x621248` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x621254` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x621260` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x62126c` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x62127c` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x621284` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x621290` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x621298` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x6212a4` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x6212ac` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x6212b8` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x6212c0` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x6212cc` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x6212d4` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x6212e0` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x6212e8` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x6212f4` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x6212fc` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x621308` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x621310` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x62131c` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x621324` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x621330` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x621338` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x621344` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x62134c` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x621354` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x621164` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x621178` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x621184` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x62118c` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x6211a4` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x6211b0` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x6211b8` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x6211c0` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x6211c8` | CMenuSystem::CreateNewMenu | CMenuSystem | DATA | No |
| `0x6213b4` | CMenuSystem::ActivateItems | CMenuSystem | DATA | No |
| `0x6213c4` | CMenuSystem::ActivateItems | CMenuSystem | DATA | No |
| `0x6213cc` | CMenuSystem::ActivateItems | CMenuSystem | DATA | No |
| `0x6213d4` | CMenuSystem::ActivateItems | CMenuSystem | DATA | No |
| `0x6213dc` | CMenuSystem::ActivateItems | CMenuSystem | DATA | No |
| `0x6213e4` | CMenuSystem::ActivateItems | CMenuSystem | DATA | No |
| `0x6213ec` | CMenuSystem::ActivateItems | CMenuSystem | DATA | No |
| `0x6213f4` | CMenuSystem::ActivateItems | CMenuSystem | DATA | No |
| `0x6213fc` | CMenuSystem::ActivateItems | CMenuSystem | DATA | No |
| `0x621408` | CMenuSystem::ActivateItems | CMenuSystem | DATA | No |
| `0x621414` | CMenuSystem::ActivateItems | CMenuSystem | DATA | No |
| `0x621420` | CMenuSystem::ActivateItems | CMenuSystem | DATA | No |
| `0x621434` | CMenuSystem::ActivateItems | CMenuSystem | DATA | No |
| `0x621490` | CMenuSystem::ActivateItems | CMenuSystem | DATA | No |
| `0x621624` | CMenuSystem::FillGridWithCarColours | CMenuSystem | DATA | No |
| `0x6216c0` | CMenuSystem::Process | CMenuSystem | READ | No |
| `0x6217e8` | CMenuSystem::Process | CMenuSystem | DATA | No |
| `0x621814` | CMenuSystem::Process | CMenuSystem | DATA | No |
| `0x621824` | CMenuSystem::Process | CMenuSystem | DATA | No |
| `0x621704` | CMenuSystem::Process | CMenuSystem | DATA | No |
| `0x621748` | CMenuSystem::Process | CMenuSystem | DATA | No |
| `0x621754` | CMenuSystem::Process | CMenuSystem | DATA | No |
| `0x620ee8` | CMenuSystem::Initialise | CMenuSystem | READ | No |
| `0x620ff0` | CMenuSystem::SwitchOffMenu | CMenuSystem | DATA | No |
