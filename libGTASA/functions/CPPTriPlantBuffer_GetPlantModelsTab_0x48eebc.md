# Function: `GetPlantModelsTab`

> **Qualified Name:** `CPPTriPlantBuffer::GetPlantModelsTab`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48eebc` |
| **Signature** | `RpAtomic * * GetPlantModelsTab(CPPTriPlantBuffer * this, uint32 index)` |
| **Return Type** | `RpAtomic * *` |
| **Namespace** | `CPPTriPlantBuffer` |
| **Class** | `CPPTriPlantBuffer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x48eebc` .. `0x48eed7` |

## Function Metadata

**Comment:**

PC_GrassRenderer.cpp:572
DWARF DIE: 46314d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: RpAtomic * * GetPlantModelsTab(CPPTriPlantBuffer * this, uint32 index)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48eebc
 * Qualified namespace: CPPTriPlantBuffer
 * Class / struct (namespace): CPPTriPlantBuffer
 * Signature: RpAtomic * * GetPlantModelsTab(CPPTriPlantBuffer * this, uint32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPPTriPlantBuffer * | CPPTriPlantBuffer
 */

/* PC_GrassRenderer.cpp:572
   DWARF DIE: 46314d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: RpAtomic * * GetPlantModelsTab(CPPTriPlantBuffer * this, uint32 index)
    */

RpAtomic ** __thiscall CPPTriPlantBuffer::GetPlantModelsTab(CPPTriPlantBuffer *this,uint32 index)

{
                    /* Unresolved local var: RpAtomic * * plantModels@[???] */
  if (3 < index) {
    return (RpAtomic **)0x0;
  }
  return this->m_pPlantModelsTab[index];
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48eec0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x3, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 1 | `0x48eec0` | **CBRANCH** | `` | `(ram, 0x48eecc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 2 | `0x48eec4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x48eec8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 4 | `0x48eecc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x48eed0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x48eed0` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8), (const, 0xd10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x48eed0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000015, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x48eed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4008, 4) | ? | — | 11 | 16 | 5 |
| this | (register, 0x4000, 8) | ? | — | 41 | 41 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef uint32 dword | 1 |
| this | CPPTriPlantBuffer * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPPTriPlantBuffer * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48eebc | — |
| block_1 | BlockNode | B1 | 0x48eecc | — |
| block_2 | BlockNode | B2 | 0x48eec4 | — |
| stmt_0 | StmtNode | assignment | 0x48eec0 | 0 |
| expr_1 | ExprNode | (unique, 0x2000, 1) (const, 0x3, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x48eec0 | 1 |
| expr_3 | ExprNode | None (ram, 0x48eecc, 1), (unique, 0x2000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x48eec4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | return | 0x48eec8 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48eecc | 4 |
| expr_9 | ExprNode | (unique, 0xab00, 8) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | load | 0x48eed0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48eed0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8), (const, 0xd10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48eed0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000015, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_16 | StmtNode | return | 0x48eed4 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48eec0 | (unique, 0x2000, 1) = int_less((const, 0x3, 4), (register, 0x4008, 4)) | (unique, 0x2000, 1) | (const, 0x3, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x48eec0 | if ((unique, 0x2000, 1)) goto (ram, 0x48eecc, 1) |  | (ram, 0x48eecc, 1), (unique, 0x2000, 1) | inferred |
| 2 | 0x48eec4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x48eec8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x48eecc | (unique, 0xab00, 8) = int_zext((register, 0x4008, 4)) | (unique, 0xab00, 8) | (register, 0x4008, 4) | inferred |
| 5 | 0x48eed0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x48eed0 | (unique, 0x10000015, 8) = ptrsub((register, 0x4000, 8), (const, 0xd10, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8), (const, 0xd10, 8) | inferred |
| 7 | 0x48eed0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000015, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000015, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 8 | 0x48eed4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x48eebc\n0x48eec0"]
    BB1["Block 1\n0x48eecc\n0x48eed4"]
    BB2["Block 2\n0x48eec4\n0x48eec8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48eebc | 0x48eec0 | 0 | 2 |
| 1 | 0x48eecc | 0x48eed4 | 1 | 0 |
| 2 | 0x48eec4 | 0x48eec8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x48eebc\n0x48eec3"]
    BB1["Block 1\n0x48eec4\n0x48eecb"]
    BB2["Block 2\n0x48eecc\n0x48eed7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48eebc | 0x48eec3 | 2 |
| 1 | 0x48eec4 | 0x48eecb | 2 |
| 2 | 0x48eecc | 0x48eed7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef uint32 dword |
| parameter | this | CPPTriPlantBuffer * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870778` | — | — | INDIRECTION | No | Yes |
| `0x8af440` | — | — | DATA | No | Yes |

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

