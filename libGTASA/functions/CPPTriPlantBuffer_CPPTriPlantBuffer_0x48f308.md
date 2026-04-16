# Function: `CPPTriPlantBuffer`

> **Qualified Name:** `CPPTriPlantBuffer::CPPTriPlantBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48f308` |
| **Signature** | `void CPPTriPlantBuffer(CPPTriPlantBuffer * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPPTriPlantBuffer` |
| **Class** | `CPPTriPlantBuffer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x48f308` .. `0x48f31f` |

## Function Metadata

**Comment:**

PC_GrassRenderer.cpp:414
DWARF DIE: 463b53
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CPPTriPlantBuffer(CPPTriPlantBuffer * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48f308
 * Qualified namespace: CPPTriPlantBuffer
 * Class / struct (namespace): CPPTriPlantBuffer
 * Signature: void CPPTriPlantBuffer(CPPTriPlantBuffer * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPPTriPlantBuffer * | CPPTriPlantBuffer
 */

/* PC_GrassRenderer.cpp:414
   DWARF DIE: 463b53
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CPPTriPlantBuffer(CPPTriPlantBuffer * this) */

void __thiscall CPPTriPlantBuffer::CPPTriPlantBuffer(CPPTriPlantBuffer *this)

{
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  this->m_currentIndex = 0;
  this->m_plantModelsSet = 0;
  this->m_pPlantModelsTab[3] = (RpAtomic **)0x0;
  this->m_pPlantModelsTab[2] = (RpAtomic **)0x0;
  this->m_pPlantModelsTab[1] = (RpAtomic **)0x0;
  this->m_pPlantModelsTab[0] = (RpAtomic **)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48f30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x48f30c` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x48f310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x48f310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xd08, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48f314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x48f314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x48f314` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0xd10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x48f314` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0xd10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x48f314` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000020, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x48f314` | **PTRADD** | `(unique, 0x10000000, 8)` | `(unique, 0x10000030, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x48f318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x48f318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x48f318` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xd10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x48f318` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0xd10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x48f318` | **PTRADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x48f31c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 23 | 30 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPPTriPlantBuffer * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48f308 | — |
| stmt_0 | StmtNode | store | 0x48f30c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48f30c | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x48f310 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48f310 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xd08, 8) | — | — |
| stmt_8 | StmtNode | store | 0x48f314 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x48f314 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48f314 | 6 |
| expr_13 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0xd10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48f314 | 7 |
| expr_15 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0xd10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48f314 | 8 |
| expr_17 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000020, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x48f314 | 9 |
| expr_19 | ExprNode | (unique, 0x10000000, 8) (unique, 0x10000030, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_20 | StmtNode | store | 0x48f318 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x48f318 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48f318 | 12 |
| expr_25 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0xd10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48f318 | 13 |
| expr_27 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0xd10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x48f318 | 14 |
| expr_29 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_30 | StmtNode | return | 0x48f31c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48f30c | *((unique, 0x10000010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000010, 8), (const, 0x0, 4) | exact |
| 1 | 0x48f30c | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x48f310 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 3 | 0x48f310 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xd08, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xd08, 8) | inferred |
| 4 | 0x48f314 | *((unique, 0x10000000, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (const, 0x0, 8) | exact |
| 5 | 0x48f314 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 6 | 0x48f314 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0xd10, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0xd10, 8) | inferred |
| 7 | 0x48f314 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0xd10, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0xd10, 8) | inferred |
| 8 | 0x48f314 | (unique, 0xc400, 8) = ptradd((unique, 0x10000020, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000020, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 9 | 0x48f314 | (unique, 0x10000000, 8) = ptradd((unique, 0x10000030, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000000, 8) | (unique, 0x10000030, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 10 | 0x48f318 | *((unique, 0x10000008, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8) | exact |
| 11 | 0x48f318 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 12 | 0x48f318 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0xd10, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xd10, 8) | inferred |
| 13 | 0x48f318 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0xd10, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0xd10, 8) | inferred |
| 14 | 0x48f318 | (unique, 0x10000008, 8) = ptradd((unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 15 | 0x48f31c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48f308\n0x48f31c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48f308 | 0x48f31c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48f308\n0x48f31f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48f308 | 0x48f31f | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPPTriPlantBuffer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000010, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8707a0` | — | — | INDIRECTION | No | Yes |
| `0x8af4e8` | — | — | DATA | No | Yes |

## Class Context: `CPPTriPlantBuffer`

```mermaid
classDiagram
    class CPPTriPlantBuffer {
        int32 m_currentIndex
        PPTriPlant[32] m_Buffer
        int32 m_plantModelsSet
        RpAtomic * *[4] m_pPlantModelsTab
        ChangeCurrentPlantModelsSet()
        GetPPTriPlantPtr()
        IncreaseBufferIndex()
        Flush()
        SetPlantModelsTab()
    }
    note "No inheritance relations found"
```

