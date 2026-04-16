# Function: `SetPlantModelsTab`

> **Qualified Name:** `CPPTriPlantBuffer::SetPlantModelsTab`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48ee78` |
| **Signature** | `bool8 SetPlantModelsTab(CPPTriPlantBuffer * this, uint32 index, RpAtomic * * pPlantModels)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CPPTriPlantBuffer` |
| **Class** | `CPPTriPlantBuffer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x48ee78` .. `0x48ee97` |

## Function Metadata

**Comment:**

PC_GrassRenderer.cpp:556
DWARF DIE: 4630a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 SetPlantModelsTab(CPPTriPlantBuffer * this, uint32 index, RpAtomic * * pPlantModels)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48ee78
 * Qualified namespace: CPPTriPlantBuffer
 * Class / struct (namespace): CPPTriPlantBuffer
 * Signature: bool8 SetPlantModelsTab(CPPTriPlantBuffer * this, uint32 index, RpAtomic * * pPlantModels)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpAtomic * * | RpAtomic
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPPTriPlantBuffer * | CPPTriPlantBuffer
 */

/* PC_GrassRenderer.cpp:556
   DWARF DIE: 4630a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 SetPlantModelsTab(CPPTriPlantBuffer * this, uint32 index,
   RpAtomic * * pPlantModels) */

bool8 __thiscall
CPPTriPlantBuffer::SetPlantModelsTab(CPPTriPlantBuffer *this,uint32 index,RpAtomic **pPlantModels)

{
  if (3 < index) {
    return '\0';
  }
  this->m_pPlantModelsTab[index] = pPlantModels;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48ee7c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x3, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 1 | `0x48ee7c` | **CBRANCH** | `` | `(ram, 0x48ee88, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x48ee84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3 | `0x48ee84` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x48ee88` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x48ee90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 6 | `0x48ee90` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8), (const, 0xd10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x48ee90` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000015, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x48ee94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x48ee94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPlantModels | (register, 0x4010, 8) | ? | — | 29 | 29 | 0 |
| index | (register, 0x4008, 4) | ? | — | 11 | 17 | 6 |
| this | (register, 0x4000, 8) | ? | — | 46 | 46 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPlantModels | RpAtomic * * | 1 |
| index | typedef uint32 dword | 1 |
| this | CPPTriPlantBuffer * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48ee78 | — |
| block_1 | BlockNode | B1 | 0x48ee88 | — |
| block_2 | BlockNode | B2 | 0x48ee80 | — |
| stmt_0 | StmtNode | assignment | 0x48ee7c | 0 |
| expr_1 | ExprNode | (unique, 0x2000, 1) (const, 0x3, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x48ee7c | 1 |
| expr_3 | ExprNode | None (ram, 0x48ee88, 1), (unique, 0x2000, 1) | — | — |
| stmt_4 | StmtNode | return | 0x48ee84 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x48ee84 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x48ee88 | 4 |
| expr_9 | ExprNode | (unique, 0xab00, 8) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | store | 0x48ee90 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48ee90 | 6 |
| expr_13 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8), (const, 0xd10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48ee90 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000015, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_16 | StmtNode | return | 0x48ee94 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x48ee94 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48ee7c | (unique, 0x2000, 1) = int_less((const, 0x3, 4), (register, 0x4008, 4)) | (unique, 0x2000, 1) | (const, 0x3, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x48ee7c | if ((unique, 0x2000, 1)) goto (ram, 0x48ee88, 1) |  | (ram, 0x48ee88, 1), (unique, 0x2000, 1) | inferred |
| 2 | 0x48ee84 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 3 | 0x48ee84 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x48ee88 | (unique, 0xab00, 8) = int_zext((register, 0x4008, 4)) | (unique, 0xab00, 8) | (register, 0x4008, 4) | inferred |
| 5 | 0x48ee90 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 6 | 0x48ee90 | (unique, 0x10000015, 8) = ptrsub((register, 0x4000, 8), (const, 0xd10, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8), (const, 0xd10, 8) | inferred |
| 7 | 0x48ee90 | (unique, 0xc200, 8) = ptradd((unique, 0x10000015, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000015, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 8 | 0x48ee94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x48ee94 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x48ee78\n0x48ee7c"]
    BB1["Block 1\n0x48ee88\n0x48ee94"]
    BB2["Block 2\n0x48ee80\n0x48ee84"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48ee78 | 0x48ee7c | 0 | 2 |
| 1 | 0x48ee88 | 0x48ee94 | 1 | 0 |
| 2 | 0x48ee80 | 0x48ee84 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x48ee78\n0x48ee7f"]
    BB1["Block 1\n0x48ee80\n0x48ee87"]
    BB2["Block 2\n0x48ee88\n0x48ee97"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48ee78 | 0x48ee7f | 2 |
| 1 | 0x48ee80 | 0x48ee87 | 2 |
| 2 | 0x48ee88 | 0x48ee97 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPlantModels | RpAtomic * * |
| parameter | index | typedef uint32 dword |
| parameter | this | CPPTriPlantBuffer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870768` | — | — | INDIRECTION | No | Yes |
| `0x8af410` | — | — | DATA | No | Yes |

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

