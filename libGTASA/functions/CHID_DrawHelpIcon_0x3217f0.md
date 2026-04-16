# Function: `DrawHelpIcon`

> **Qualified Name:** `CHID::DrawHelpIcon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3217f0` |
| **Signature** | `void DrawHelpIcon(char * pszCharacters, HIDMapping Mapping, float fX, float fY, float fHeight, int nAlpha, bool bNegated)` |
| **Return Type** | `void` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3217f0` .. `0x3217ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3217f0
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: void DrawHelpIcon(char * pszCharacters, HIDMapping Mapping, float fX, float fY, float fHeight, int nAlpha, bool bNegated)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawHelpIcon @ 0x446a94 | CHID
 * TYPE: char * | char
 * TYPE: HIDMapping | HIDMapping
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: bool | bool
 */

void CHID::DrawHelpIcon(char *pszCharacters,HIDMapping Mapping,float fX,float fY,float fHeight,
                       int nAlpha,bool bNegated)

{
  DrawHelpIcon(pszCharacters,Mapping,fX,fY,fHeight,nAlpha,bNegated);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3217fc` | **CALL** | `` | `(ram, 0x446a94, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3217fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pszCharacters | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Mapping | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| fX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| fY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fHeight | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| nAlpha | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| bNegated | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszCharacters | char * | 1 |
| Mapping | HIDMapping | 1 |
| fX | float | 1 |
| fY | float | 1 |
| fHeight | float | 1 |
| nAlpha | int | 1 |
| bNegated | bool | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3217f0 | — |
| stmt_0 | StmtNode | call | 0x3217fc | 0 |
| expr_1 | ExprNode | None (ram, 0x446a94, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3217fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3217fc | (ram, 0x446a94, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x4010, 4), (register, 0x4018, 1)) |  | (ram, 0x446a94, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3217fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3217f0\n0x3217fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3217f0 | 0x3217fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3217f0\n0x3217ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3217f0 | 0x3217ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszCharacters | char * |
| parameter | Mapping | HIDMapping |
| parameter | fX | float |
| parameter | fY | float |
| parameter | fHeight | float |
| parameter | nAlpha | int |
| parameter | bNegated | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x446a94, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawHelpIcon["DrawHelpIcon"]
    DrawHelpIconExplicit_caller["DrawHelpIconExplicit"]
    DrawHelpIconExplicit_caller --> DrawHelpIcon
    DrawHelpIcon_caller["DrawHelpIcon"]
    DrawHelpIcon_caller --> DrawHelpIcon
    DrawHelpIcon_caller["DrawHelpIcon"]
    DrawHelpIcon_caller --> DrawHelpIcon
    DrawHelpIcon_caller["DrawHelpIcon"]
    DrawHelpIcon_caller --> DrawHelpIcon
    DrawHelpIcon_caller["DrawHelpIcon"]
    DrawHelpIcon_caller --> DrawHelpIcon
    Draw_caller["Draw"]
    Draw_caller --> DrawHelpIcon
    DrawHelpIcon_caller["DrawHelpIcon"]
    DrawHelpIcon_caller --> DrawHelpIcon
    DrawHelpIcon_caller["DrawHelpIcon"]
    DrawHelpIcon_caller --> DrawHelpIcon
    Draw_caller["Draw"]
    Draw_caller --> DrawHelpIcon
    DrawHelpIcon_caller["DrawHelpIcon"]
    DrawHelpIcon_caller --> DrawHelpIcon
    DrawHelpIcon_caller["DrawHelpIcon"]
    DrawHelpIcon_caller --> DrawHelpIcon
    DrawHelpIcon_callee["DrawHelpIcon"]
    DrawHelpIcon -->|"call"| DrawHelpIcon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawHelpIconExplicit` | `CWidgetButton` | `0x473a84` |
| `DrawHelpIcon` | `CWidgetRegionMove` | `0x4823bc` |
| `DrawHelpIcon` | `CTouchInterface` | `0x4701f4` |
| `DrawHelpIcon` | `CWidgetButton` | `0x47396c` |
| `DrawHelpIcon` | `CWidgetPlayerInfo` | `0x47e644` |
| `Draw` | `CWidgetButton` | `0x473698` |
| `DrawHelpIcon` | `CWidgetButtonSprint` | `0x4762c4` |
| `DrawHelpIcon` | `CWidgetRegionLook` | `0x481dfc` |
| `Draw` | `CWidgetButtonAnimated` | `0x473e88` |
| `DrawHelpIcon` | `CWidget` | `0x472f88` |
| `DrawHelpIcon` | `CWidgetRegionSwipeRadio` | `0x485fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawHelpIcon` | `CHID` | `0x446a94` | `0x3217fc` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x470dc8` | CTouchInterface::DrawHelpIcon | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473830` | CWidgetButton::Draw | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4741b8` | CWidgetButtonAnimated::Draw | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472ff4` | CWidget::DrawHelpIcon | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4739e0` | CWidgetButton::DrawHelpIcon | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473af4` | CWidgetButton::DrawHelpIconExplicit | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476330` | CWidgetButtonSprint::DrawHelpIcon | CWidgetButtonSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e6b0` | CWidgetPlayerInfo::DrawHelpIcon | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481e6c` | CWidgetRegionLook::DrawHelpIcon | CWidgetRegionLook | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482438` | CWidgetRegionMove::DrawHelpIcon | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486020` | CWidgetRegionSwipeRadio::DrawHelpIcon | CWidgetRegionSwipeRadio | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CHID::DrawHelpIcon | CHID | DATA | Yes | Yes |

## Class Context: `CHID`

```mermaid
classDiagram
    class CHID {
        _func_int * * _vptr$CHID
        GetInputType()
        IsReleased()
        GetMappingWeight()
        IsPressedPositive()
        FlushQueuedText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925030`
