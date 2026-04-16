# Function: `GetHelpSprite`

> **Qualified Name:** `CHID::GetHelpSprite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328ec0` |
| **Signature** | `CSprite2d * GetHelpSprite(char * pszCharacters, HIDMapping Mapping, CVector2D * pvecUVLeftTop, CVector2D * pvecUVRightBottom)` |
| **Return Type** | `CSprite2d *` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328ec0` .. `0x328ecf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328ec0
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: CSprite2d * GetHelpSprite(char * pszCharacters, HIDMapping Mapping, CVector2D * pvecUVLeftTop, CVector2D * pvecUVRightBottom)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetHelpSprite @ 0x446ae0 | CHID
 * TYPE: CSprite2d * | CSprite2d
 * TYPE: CVector2D * | CVector2D
 * TYPE: char * | char
 * TYPE: HIDMapping | HIDMapping
 */

CSprite2d *
CHID::GetHelpSprite(char *pszCharacters,HIDMapping Mapping,CVector2D *pvecUVLeftTop,
                   CVector2D *pvecUVRightBottom)

{
  CSprite2d *pCVar1;
  
  pCVar1 = GetHelpSprite(pszCharacters,Mapping,pvecUVLeftTop,pvecUVRightBottom);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328ecc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x446ae0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x328ecc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pvecUVLeftTop | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pvecUVRightBottom | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pszCharacters | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Mapping | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pvecUVLeftTop | CVector2D * | 1 |
| pvecUVRightBottom | CVector2D * | 1 |
| pszCharacters | char * | 1 |
| Mapping | HIDMapping | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CSprite2d * | (register, 0x4000, 8) |
| pszCharacters | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328ec0 | — |
| stmt_0 | StmtNode | call | 0x328ecc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x446ae0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x328ecc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328ecc | (register, 0x4000, 8) = (ram, 0x446ae0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x446ae0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x328ecc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328ec0\n0x328ecc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328ec0 | 0x328ecc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328ec0\n0x328ecf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328ec0 | 0x328ecf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pvecUVLeftTop | CVector2D * |
| parameter | pvecUVRightBottom | CVector2D * |
| parameter | pszCharacters | char * |
| parameter | Mapping | HIDMapping |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x446ae0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetHelpSprite["GetHelpSprite"]
    Render_caller["Render"]
    Render_caller --> GetHelpSprite
    Render_caller["Render"]
    Render_caller --> GetHelpSprite
    DrawBack_caller["DrawBack"]
    DrawBack_caller --> GetHelpSprite
    GetHelpSprite_callee["GetHelpSprite"]
    GetHelpSprite -->|"call"| GetHelpSprite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `FlowScreen` | `0x458794` |
| `Render` | `YesNoScreen` | `0x467770` |
| `DrawBack` | `MenuScreen` | `0x4539bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetHelpSprite` | `CHID` | `0x446ae0` | `0x328ecc` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x458c18` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45980c` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467930` | YesNoScreen::Render | YesNoScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453e10` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453e74` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453f68` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454098` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x454100` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CHID::GetHelpSprite | CHID | DATA | Yes | Yes |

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
