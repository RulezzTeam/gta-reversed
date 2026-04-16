# Function: `GetName`

> **Qualified Name:** `CWidgetButtonHorn::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x475eb0` |
| **Signature** | `char * GetName(CWidgetButtonHorn * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetButtonHorn` |
| **Class** | `CWidgetButtonHorn` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x475eb0` .. `0x475ebb` |

## Function Metadata

**Comment:**

WidgetButtonHorn.h:13
DWARF DIE: 34de94
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetButtonHorn * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x475eb0
 * Qualified namespace: CWidgetButtonHorn
 * Class / struct (namespace): CWidgetButtonHorn
 * Signature: char * GetName(CWidgetButtonHorn * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetButtonHorn * | CWidgetButtonHorn
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */
/* WidgetButtonHorn.h:13
   DWARF DIE: 34de94
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetButtonHorn * this) */

char * __thiscall CWidgetButtonHorn::GetName(CWidgetButtonHorn *this)

{
  return "BT Horn";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x475eb4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83dd01, 8)` | Direct copy/assignment of a value |
| 1 | `0x475eb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonHorn * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetButtonHorn * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x475eb0 | — |
| stmt_0 | StmtNode | assignment | 0x475eb4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83dd01, 8) | — | — |
| stmt_2 | StmtNode | return | 0x475eb8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x475eb4 | (register, 0x4000, 8) = copy((const, 0x83dd01, 8)) | (register, 0x4000, 8) | (const, 0x83dd01, 8) | inferred |
| 1 | 0x475eb8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x475eb0\n0x475eb8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x475eb0 | 0x475eb8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x475eb0\n0x475ebb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x475eb0 | 0x475ebb | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonHorn * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f798` | — | — | INDIRECTION | No | Yes |
| `0x8ab2f0` | — | — | DATA | No | Yes |
| `0x928108` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83d000` | — | CWidgetButtonHorn::GetName | CWidgetButtonHorn | DATA | Yes | Yes |

## Class Context: `CWidgetButtonHorn`

```mermaid
classDiagram
    class CWidgetButtonHorn {
        CWidgetButton super_CWidgetButton
        CWidgetButtonHorn()
        SetupPositionAndScale()
        virtual Update()
        virtual ~CWidgetButtonHorn()
        virtual GetName()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9280e8`
