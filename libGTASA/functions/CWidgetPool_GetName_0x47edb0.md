# Function: `GetName`

> **Qualified Name:** `CWidgetPool::GetName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47edb0` |
| **Signature** | `char * GetName(CWidgetPool * this)` |
| **Return Type** | `char *` |
| **Namespace** | `CWidgetPool` |
| **Class** | `CWidgetPool` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x47edb0` .. `0x47edbb` |

## Function Metadata

**Comment:**

WidgetPool.h:26
DWARF DIE: 3a869d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: char * GetName(CWidgetPool * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47edb0
 * Qualified namespace: CWidgetPool
 * Class / struct (namespace): CWidgetPool
 * Signature: char * GetName(CWidgetPool * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CWidgetPool * | CWidgetPool
 */

/* WARNING: Struct "CWidgetPool": ignoring overlapping field "m_DataCell" */
/* WidgetPool.h:26
   DWARF DIE: 3a869d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: char * GetName(CWidgetPool * this) */

char * __thiscall CWidgetPool::GetName(CWidgetPool *this)

{
  return "Pool";
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47edb4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x83e208, 8)` | Direct copy/assignment of a value |
| 1 | `0x47edb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | CWidgetPool * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CWidgetPool * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47edb0 | — |
| stmt_0 | StmtNode | assignment | 0x47edb4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x83e208, 8) | — | — |
| stmt_2 | StmtNode | return | 0x47edb8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47edb4 | (register, 0x4000, 8) = copy((const, 0x83e208, 8)) | (register, 0x4000, 8) | (const, 0x83e208, 8) | inferred |
| 1 | 0x47edb8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47edb0\n0x47edb8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47edb0 | 0x47edb8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x47edb0\n0x47edbb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47edb0 | 0x47edbb | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetPool * |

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
| `0x86fb90` | — | — | INDIRECTION | No | Yes |
| `0x8ac4e0` | — | — | DATA | No | Yes |
| `0x9293a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83e000` | — | CWidgetPool::GetName | CWidgetPool | DATA | Yes | Yes |

## Class Context: `CWidgetPool`

```mermaid
classDiagram
    class CWidgetPool {
        CWidget super_CWidget
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetPool()
        CWidgetPool()
        virtual Update()
        virtual Draw()
        virtual SetWidgetInfo2()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929380`
