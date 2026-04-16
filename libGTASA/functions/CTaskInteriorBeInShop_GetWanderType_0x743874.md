# Function: `GetWanderType`

> **Qualified Name:** `CTaskInteriorBeInShop::GetWanderType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x743874` |
| **Signature** | `int GetWanderType(CTaskInteriorBeInShop * this)` |
| **Return Type** | `int` |
| **Namespace** | `CTaskInteriorBeInShop` |
| **Class** | `CTaskInteriorBeInShop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x743874` .. `0x74387b` |

## Function Metadata

**Comment:**

TaskInterior.h:155
DWARF DIE: fe5acc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int GetWanderType(CTaskInteriorBeInShop * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x743874
 * Qualified namespace: CTaskInteriorBeInShop
 * Class / struct (namespace): CTaskInteriorBeInShop
 * Signature: int GetWanderType(CTaskInteriorBeInShop * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskInteriorBeInShop * | CTaskInteriorBeInShop
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskInterior.h:155
   DWARF DIE: fe5acc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int GetWanderType(CTaskInteriorBeInShop * this) */

int __thiscall CTaskInteriorBeInShop::GetWanderType(CTaskInteriorBeInShop *this)

{
  return 5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x743878` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x743878` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |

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
| this | CTaskInteriorBeInShop * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x743874 | — |
| stmt_0 | StmtNode | return | 0x743878 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x743878 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x5, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x743878 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x743878 | (register, 0x4000, 4) = copy((const, 0x5, 4)) | (register, 0x4000, 4) | (const, 0x5, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x743874\n0x743878"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x743874 | 0x743878 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x743874\n0x74387b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x743874 | 0x74387b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskInteriorBeInShop * |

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
| `0x883340` | — | — | INDIRECTION | No | Yes |
| `0x8fcbb0` | — | — | DATA | No | Yes |
| `0x939e10` | — | — | DATA | No | Yes |

## Class Context: `CTaskInteriorBeInShop`

```mermaid
classDiagram
    class CTaskInteriorBeInShop {
        CTaskComplexWander super_CTaskComplexWander
        InteriorGroup_c * m_pInteriorGroup
        InteriorInfo_t * m_currInteriorInfo
        bool8 m_scanForStuff
        CTaskInteriorBeInShop()
        CTaskInteriorBeInShop()
        virtual ~CTaskInteriorBeInShop()
        virtual ~CTaskInteriorBeInShop()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939d98`
