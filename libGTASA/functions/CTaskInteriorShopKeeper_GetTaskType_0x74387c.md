# Function: `GetTaskType`

> **Qualified Name:** `CTaskInteriorShopKeeper::GetTaskType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74387c` |
| **Signature** | `int GetTaskType(CTaskInteriorShopKeeper * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskInteriorShopKeeper` |
| **Class** | `CTaskInteriorShopKeeper` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x74387c` .. `0x743883` |

## Function Metadata

**Comment:**

TaskInterior.h:199
DWARF DIE: fe5af0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetTaskType(CTaskInteriorShopKeeper * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74387c
 * Qualified namespace: CTaskInteriorShopKeeper
 * Class / struct (namespace): CTaskInteriorShopKeeper
 * Signature: int GetTaskType(CTaskInteriorShopKeeper * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskInteriorShopKeeper * | CTaskInteriorShopKeeper
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.h:199
   DWARF DIE: fe5af0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetTaskType(CTaskInteriorShopKeeper * this) */

int __thiscall CTaskInteriorShopKeeper::GetTaskType(CTaskInteriorShopKeeper *this)

{
  return 0x57d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x743880` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x743880` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x57d, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskInteriorShopKeeper * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74387c | — |
| stmt_0 | StmtNode | return | 0x743880 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x743880 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x57d, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x743880 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x743880 | (register, 0x4000, 4) = copy((const, 0x57d, 4)) | (register, 0x4000, 4) | (const, 0x57d, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74387c\n0x743880"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74387c | 0x743880 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x74387c\n0x743883"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74387c | 0x743883 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorShopKeeper * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883348` | — | — | INDIRECTION | No | Yes |
| `0x8fcbc8` | — | — | DATA | No | Yes |
| `0x939e68` | — | — | DATA | No | Yes |

## Class Context: `CTaskInteriorShopKeeper`

```mermaid
classDiagram
    class CTaskInteriorShopKeeper {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskInteriorShopKeeper()
        CTaskInteriorShopKeeper()
        virtual ~CTaskInteriorShopKeeper()
        virtual ~CTaskInteriorShopKeeper()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939e30`
