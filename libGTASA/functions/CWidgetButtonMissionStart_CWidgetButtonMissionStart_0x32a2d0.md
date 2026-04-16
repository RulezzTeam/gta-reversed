# Function: `CWidgetButtonMissionStart`

> **Qualified Name:** `CWidgetButtonMissionStart::CWidgetButtonMissionStart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a2d0` |
| **Signature** | `void CWidgetButtonMissionStart(CWidgetButtonMissionStart * this, char * pszSprite, WidgetPosition * WidgetPos, HIDMapping Mapping)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonMissionStart` |
| **Class** | `CWidgetButtonMissionStart` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a2d0` .. `0x32a2df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a2d0
 * Qualified namespace: CWidgetButtonMissionStart
 * Class / struct (namespace): CWidgetButtonMissionStart
 * Signature: void CWidgetButtonMissionStart(CWidgetButtonMissionStart * this, char * pszSprite, WidgetPosition * WidgetPos, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButtonMissionStart @ 0x474e34 | CWidgetButtonMissionStart
 * TYPE: HIDMapping | HIDMapping
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: CWidgetButtonMissionStart * | CWidgetButtonMissionStart
 * TYPE: char * | char
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */

void __thiscall
CWidgetButtonMissionStart::CWidgetButtonMissionStart
          (CWidgetButtonMissionStart *this,char *pszSprite,WidgetPosition *WidgetPos,
          HIDMapping Mapping)

{
  CWidgetButtonMissionStart(this,pszSprite,WidgetPos,Mapping);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a2dc` | **CALL** | `` | `(ram, 0x474e34, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32a2dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Mapping | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |
| WidgetPos | WidgetPosition * | 1 |
| this | CWidgetButtonMissionStart * | 1 |
| pszSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a2d0 | — |
| stmt_0 | StmtNode | call | 0x32a2dc | 0 |
| expr_1 | ExprNode | None (ram, 0x474e34, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32a2dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a2dc | (ram, 0x474e34, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (ram, 0x474e34, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32a2dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a2d0\n0x32a2dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a2d0 | 0x32a2dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a2d0\n0x32a2df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a2d0 | 0x32a2df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mapping | HIDMapping |
| parameter | WidgetPos | WidgetPosition * |
| parameter | this | CWidgetButtonMissionStart * |
| parameter | pszSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x474e34, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonMissionStart["CWidgetButtonMissionStart"]
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> CWidgetButtonMissionStart
    CWidgetButtonMissionStart_callee["CWidgetButtonMissionStart"]
    CWidgetButtonMissionStart -->|"call"| CWidgetButtonMissionStart_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButtonMissionStart` | `CWidgetButtonMissionStart` | `0x474e34` | `0x32a2dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46db88` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dbd0` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CWidgetButtonMissionStart::CWidgetButtonMissionStart | CWidgetButtonMissionStart | DATA | Yes | Yes |

## Class Context: `CWidgetButtonMissionStart`

```mermaid
classDiagram
    class CWidgetButtonMissionStart {
        CWidgetButton super_CWidgetButton
        CWidgetButtonMissionStart()
        CWidgetButtonMissionStart()
        virtual Update()
        virtual ~CWidgetButtonMissionStart()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927680`
