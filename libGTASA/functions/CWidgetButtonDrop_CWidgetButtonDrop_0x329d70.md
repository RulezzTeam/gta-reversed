# Function: `CWidgetButtonDrop`

> **Qualified Name:** `CWidgetButtonDrop::CWidgetButtonDrop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329d70` |
| **Signature** | `void CWidgetButtonDrop(CWidgetButtonDrop * this, char * pszSprite, WidgetPosition * WidgetPos, HIDMapping Mapping)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonDrop` |
| **Class** | `CWidgetButtonDrop` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329d70` .. `0x329d7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329d70
 * Qualified namespace: CWidgetButtonDrop
 * Class / struct (namespace): CWidgetButtonDrop
 * Signature: void CWidgetButtonDrop(CWidgetButtonDrop * this, char * pszSprite, WidgetPosition * WidgetPos, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButtonDrop @ 0x4756ac | CWidgetButtonDrop
 * TYPE: CWidgetButtonDrop * | CWidgetButtonDrop
 * TYPE: WidgetPosition * | WidgetPosition
 * TYPE: char * | char
 * TYPE: HIDMapping | HIDMapping
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */

void __thiscall
CWidgetButtonDrop::CWidgetButtonDrop
          (CWidgetButtonDrop *this,char *pszSprite,WidgetPosition *WidgetPos,HIDMapping Mapping)

{
  CWidgetButtonDrop(this,pszSprite,WidgetPos,Mapping);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329d7c` | **CALL** | `` | `(ram, 0x4756ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x329d7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| Mapping | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonDrop * | 1 |
| WidgetPos | WidgetPosition * | 1 |
| pszSprite | char * | 1 |
| Mapping | HIDMapping | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329d70 | — |
| stmt_0 | StmtNode | call | 0x329d7c | 0 |
| expr_1 | ExprNode | None (ram, 0x4756ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x329d7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329d7c | (ram, 0x4756ac, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (ram, 0x4756ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x329d7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329d70\n0x329d7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329d70 | 0x329d7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329d70\n0x329d7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329d70 | 0x329d7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonDrop * |
| parameter | WidgetPos | WidgetPosition * |
| parameter | pszSprite | char * |
| parameter | Mapping | HIDMapping |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4756ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonDrop["CWidgetButtonDrop"]
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> CWidgetButtonDrop
    CWidgetButtonDrop_callee["CWidgetButtonDrop"]
    CWidgetButtonDrop -->|"call"| CWidgetButtonDrop_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButtonDrop` | `CWidgetButtonDrop` | `0x4756ac` | `0x329d7c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46d364` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d384` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CWidgetButtonDrop::CWidgetButtonDrop | CWidgetButtonDrop | DATA | Yes | Yes |

## Class Context: `CWidgetButtonDrop`

```mermaid
classDiagram
    class CWidgetButtonDrop {
        CWidgetButton super_CWidgetButton
        CWidgetButtonDrop()
        CWidgetButtonDrop()
        virtual ~CWidgetButtonDrop()
        virtual GetName()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927e98`
