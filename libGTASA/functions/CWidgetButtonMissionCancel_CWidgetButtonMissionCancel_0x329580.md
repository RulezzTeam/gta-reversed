# Function: `CWidgetButtonMissionCancel`

> **Qualified Name:** `CWidgetButtonMissionCancel::CWidgetButtonMissionCancel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329580` |
| **Signature** | `void CWidgetButtonMissionCancel(CWidgetButtonMissionCancel * this, char * pszSprite, WidgetPosition * WidgetPos, HIDMapping Mapping)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonMissionCancel` |
| **Class** | `CWidgetButtonMissionCancel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329580` .. `0x32958f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329580
 * Qualified namespace: CWidgetButtonMissionCancel
 * Class / struct (namespace): CWidgetButtonMissionCancel
 * Signature: void CWidgetButtonMissionCancel(CWidgetButtonMissionCancel * this, char * pszSprite, WidgetPosition * WidgetPos, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButtonMissionCancel @ 0x475ff8 | CWidgetButtonMissionCancel
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: CWidgetButtonMissionCancel * | CWidgetButtonMissionCancel
 * TYPE: char * | char
 * TYPE: HIDMapping | HIDMapping
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */

void __thiscall
CWidgetButtonMissionCancel::CWidgetButtonMissionCancel
          (CWidgetButtonMissionCancel *this,char *pszSprite,WidgetPosition *WidgetPos,
          HIDMapping Mapping)

{
  CWidgetButtonMissionCancel(this,pszSprite,WidgetPos,Mapping);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32958c` | **CALL** | `` | `(ram, 0x475ff8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32958c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WidgetPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| Mapping | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WidgetPos | WidgetPosition * | 1 |
| this | CWidgetButtonMissionCancel * | 1 |
| pszSprite | char * | 1 |
| Mapping | HIDMapping | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329580 | — |
| stmt_0 | StmtNode | call | 0x32958c | 0 |
| expr_1 | ExprNode | None (ram, 0x475ff8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32958c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32958c | (ram, 0x475ff8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (ram, 0x475ff8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32958c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329580\n0x32958c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329580 | 0x32958c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329580\n0x32958f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329580 | 0x32958f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WidgetPos | WidgetPosition * |
| parameter | this | CWidgetButtonMissionCancel * |
| parameter | pszSprite | char * |
| parameter | Mapping | HIDMapping |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x475ff8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonMissionCancel["CWidgetButtonMissionCancel"]
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> CWidgetButtonMissionCancel
    CWidgetButtonMissionCancel_callee["CWidgetButtonMissionCancel"]
    CWidgetButtonMissionCancel -->|"call"| CWidgetButtonMissionCancel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButtonMissionCancel` | `CWidgetButtonMissionCancel` | `0x475ff8` | `0x32958c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46dbac` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dbf4` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CWidgetButtonMissionCancel::CWidgetButtonMissionCancel | CWidgetButtonMissionCancel | DATA | Yes | Yes |

## Class Context: `CWidgetButtonMissionCancel`

```mermaid
classDiagram
    class CWidgetButtonMissionCancel {
        CWidgetButton super_CWidgetButton
        CWidgetButtonMissionCancel()
        CWidgetButtonMissionCancel()
        virtual Update()
        virtual ~CWidgetButtonMissionCancel()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928338`
