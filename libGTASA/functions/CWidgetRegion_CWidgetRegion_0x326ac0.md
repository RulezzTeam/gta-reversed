# Function: `CWidgetRegion`

> **Qualified Name:** `CWidgetRegion::CWidgetRegion`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326ac0` |
| **Signature** | `void CWidgetRegion(CWidgetRegion * this, char * pszSprite, WidgetPosition * WidgetPos, int nExtraFlags, HIDMapping Mapping)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegion` |
| **Class** | `CWidgetRegion` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326ac0` .. `0x326acf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326ac0
 * Qualified namespace: CWidgetRegion
 * Class / struct (namespace): CWidgetRegion
 * Signature: void CWidgetRegion(CWidgetRegion * this, char * pszSprite, WidgetPosition * WidgetPos, int nExtraFlags, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetRegion @ 0x47fed4 | CWidgetRegion
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: HIDMapping | HIDMapping
 * TYPE: CWidgetRegion * | CWidgetRegion
 */

void __thiscall
CWidgetRegion::CWidgetRegion
          (CWidgetRegion *this,char *pszSprite,WidgetPosition *WidgetPos,int nExtraFlags,
          HIDMapping Mapping)

{
  CWidgetRegion(this,pszSprite,WidgetPos,nExtraFlags,Mapping);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326acc` | **CALL** | `` | `(ram, 0x47fed4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x326acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pszSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| nExtraFlags | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| Mapping | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszSprite | char * | 1 |
| nExtraFlags | int | 1 |
| WidgetPos | WidgetPosition * | 1 |
| Mapping | HIDMapping | 1 |
| this | CWidgetRegion * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326ac0 | — |
| stmt_0 | StmtNode | call | 0x326acc | 0 |
| expr_1 | ExprNode | None (ram, 0x47fed4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x326acc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326acc | (ram, 0x47fed4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 4)) |  | (ram, 0x47fed4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x326acc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326ac0\n0x326acc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326ac0 | 0x326acc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326ac0\n0x326acf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326ac0 | 0x326acf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszSprite | char * |
| parameter | nExtraFlags | int |
| parameter | WidgetPos | WidgetPosition * |
| parameter | Mapping | HIDMapping |
| parameter | this | CWidgetRegion * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x47fed4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetRegion["CWidgetRegion"]
    CWidgetRegionColorPicker_caller["CWidgetRegionColorPicker"]
    CWidgetRegionColorPicker_caller --> CWidgetRegion
    CWidgetRegionFlick_caller["CWidgetRegionFlick"]
    CWidgetRegionFlick_caller --> CWidgetRegion
    CWidgetRegionPoolBallInHand_caller["CWidgetRegionPoolBallInHand"]
    CWidgetRegionPoolBallInHand_caller --> CWidgetRegion
    CWidgetRegionSteeringSelection_caller["CWidgetRegionSteeringSelection"]
    CWidgetRegionSteeringSelection_caller --> CWidgetRegion
    CWidgetRegionBasketBallJump_caller["CWidgetRegionBasketBallJump"]
    CWidgetRegionBasketBallJump_caller --> CWidgetRegion
    CWidgetRegionResponse_caller["CWidgetRegionResponse"]
    CWidgetRegionResponse_caller --> CWidgetRegion
    CWidgetRegionGang_caller["CWidgetRegionGang"]
    CWidgetRegionGang_caller --> CWidgetRegion
    CWidgetRegionSwipeRadio_caller["CWidgetRegionSwipeRadio"]
    CWidgetRegionSwipeRadio_caller --> CWidgetRegion
    CWidgetRegionTouchLayoutSelection_caller["CWidgetRegionTouchLayoutSelection"]
    CWidgetRegionTouchLayoutSelection_caller --> CWidgetRegion
    CWidgetRegionLook_caller["CWidgetRegionLook"]
    CWidgetRegionLook_caller --> CWidgetRegion
    CWidgetRegionPoolEnglish_caller["CWidgetRegionPoolEnglish"]
    CWidgetRegionPoolEnglish_caller --> CWidgetRegion
    CWidgetRegionSprint_caller["CWidgetRegionSprint"]
    CWidgetRegionSprint_caller --> CWidgetRegion
    CWidgetRegionMove_caller["CWidgetRegionMove"]
    CWidgetRegionMove_caller --> CWidgetRegion
    CWidgetRegionDriveHybrid_caller["CWidgetRegionDriveHybrid"]
    CWidgetRegionDriveHybrid_caller --> CWidgetRegion
    CWidgetRegionSteer_caller["CWidgetRegionSteer"]
    CWidgetRegionSteer_caller --> CWidgetRegion
    CWidgetRegionHydraulics_caller["CWidgetRegionHydraulics"]
    CWidgetRegionHydraulics_caller --> CWidgetRegion
    CWidgetRegionArcadeStick_caller["CWidgetRegionArcadeStick"]
    CWidgetRegionArcadeStick_caller --> CWidgetRegion
    CWidgetRegion_callee["CWidgetRegion"]
    CWidgetRegion -->|"call"| CWidgetRegion_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetRegionColorPicker` | `CWidgetRegionColorPicker` | `0x480660` |
| `CWidgetRegionFlick` | `CWidgetRegionFlick` | `0x480d5c` |
| `CWidgetRegionPoolBallInHand` | `CWidgetRegionPoolBallInHand` | `0x482650` |
| `CWidgetRegionSteeringSelection` | `CWidgetRegionSteeringSelection` | `0x484804` |
| `CWidgetRegionBasketBallJump` | `CWidgetRegionBasketBallJump` | `0x480588` |
| `CWidgetRegionResponse` | `CWidgetRegionResponse` | `0x4828dc` |
| `CWidgetRegionGang` | `CWidgetRegionGang` | `0x481144` |
| `CWidgetRegionSwipeRadio` | `CWidgetRegionSwipeRadio` | `0x485eb0` |
| `CWidgetRegionTouchLayoutSelection` | `CWidgetRegionTouchLayoutSelection` | `0x486054` |
| `CWidgetRegionLook` | `CWidgetRegionLook` | `0x4815dc` |
| `CWidgetRegionPoolEnglish` | `CWidgetRegionPoolEnglish` | `0x482814` |
| `CWidgetRegionSprint` | `CWidgetRegionSprint` | `0x483514` |
| `CWidgetRegionMove` | `CWidgetRegionMove` | `0x481ea0` |
| `CWidgetRegionDriveHybrid` | `CWidgetRegionDriveHybrid` | `0x480754` |
| `CWidgetRegionSteer` | `CWidgetRegionSteer` | `0x483a98` |
| `CWidgetRegionHydraulics` | `CWidgetRegionHydraulics` | `0x484024` |
| `CWidgetRegionArcadeStick` | `CWidgetRegionArcadeStick` | `0x480298` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetRegion` | `CWidgetRegion` | `0x47fed4` | `0x326acc` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4802a8` | CWidgetRegionArcadeStick::CWidgetRegionArcadeStick | CWidgetRegionArcadeStick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4805a0` | CWidgetRegionBasketBallJump::CWidgetRegionBasketBallJump | CWidgetRegionBasketBallJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480678` | CWidgetRegionColorPicker::CWidgetRegionColorPicker | CWidgetRegionColorPicker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480770` | CWidgetRegionDriveHybrid::CWidgetRegionDriveHybrid | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480d74` | CWidgetRegionFlick::CWidgetRegionFlick | CWidgetRegionFlick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481160` | CWidgetRegionGang::CWidgetRegionGang | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4815f4` | CWidgetRegionLook::CWidgetRegionLook | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481eb8` | CWidgetRegionMove::CWidgetRegionMove | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482668` | CWidgetRegionPoolBallInHand::CWidgetRegionPoolBallInHand | CWidgetRegionPoolBallInHand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48282c` | CWidgetRegionPoolEnglish::CWidgetRegionPoolEnglish | CWidgetRegionPoolEnglish | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4828f4` | CWidgetRegionResponse::CWidgetRegionResponse | CWidgetRegionResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483530` | CWidgetRegionSprint::CWidgetRegionSprint | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483ab0` | CWidgetRegionSteer::CWidgetRegionSteer | CWidgetRegionSteer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48403c` | CWidgetRegionHydraulics::CWidgetRegionHydraulics | CWidgetRegionHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48482c` | CWidgetRegionSteeringSelection::CWidgetRegionSteeringSelection | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485ec8` | CWidgetRegionSwipeRadio::CWidgetRegionSwipeRadio | CWidgetRegionSwipeRadio | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48607c` | CWidgetRegionTouchLayoutSelection::CWidgetRegionTouchLayoutSelection | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CWidgetRegion::CWidgetRegion | CWidgetRegion | DATA | Yes | Yes |

## Class Context: `CWidgetRegion`

```mermaid
classDiagram
    class CWidgetRegion {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Draw()
        Update()
        CWidgetRegion()
        CWidgetRegion()
        CWidgetRegion()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929820`
