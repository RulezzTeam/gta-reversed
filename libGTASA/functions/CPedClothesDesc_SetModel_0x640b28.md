# Function: `SetModel`

> **Qualified Name:** `CPedClothesDesc::SetModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x640b28` |
| **Signature** | `void SetModel(CPedClothesDesc * this, uint32 model, int32 modelType)` |
| **Return Type** | `void` |
| **Namespace** | `CPedClothesDesc` |
| **Class** | `CPedClothesDesc` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x640b28` .. `0x640b2f` |

## Function Metadata

**Comment:**

clothes.cpp:82
DWARF DIE: bbe0a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetModel(CPedClothesDesc * this, uint32 model, int32 modelType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x640b28
 * Qualified namespace: CPedClothesDesc
 * Class / struct (namespace): CPedClothesDesc
 * Signature: void SetModel(CPedClothesDesc * this, uint32 model, int32 modelType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedClothesDesc * | CPedClothesDesc
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* clothes.cpp:82
   DWARF DIE: bbe0a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetModel(CPedClothesDesc * this, uint32 model, int32 modelType) */

void __thiscall CPedClothesDesc::SetModel(CPedClothesDesc *this,uint32 model,int32 modelType)

{
  this->modelsKeyArray[modelType] = model;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x640b28` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x640b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4)` | Store value to memory address |
| 2 | `0x640b28` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x640b28` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000000, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x640b2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 16 | 16 | 0 |
| model | (register, 0x4008, 4) | ? | — | 5 | 5 | 0 |
| modelType | (register, 0x4010, 4) | ? | — | 1 | 1 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedClothesDesc * | 1 |
| model | typedef uint32 dword | 1 |
| modelType | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x640b28 | — |
| stmt_0 | StmtNode | assignment | 0x640b28 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | store | 0x640b28 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x640b28 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x640b28 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000000, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_8 | StmtNode | return | 0x640b2c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x640b28 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x640b28 | *((unique, 0xe300, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 4) | exact |
| 2 | 0x640b28 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x640b28 | (unique, 0xe300, 8) = ptradd((unique, 0x10000000, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000000, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 4 | 0x640b2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x640b28\n0x640b2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x640b28 | 0x640b2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x640b28\n0x640b2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x640b28 | 0x640b2f | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedClothesDesc * |
| parameter | model | typedef uint32 dword |
| parameter | modelType | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetModel["SetModel"]
    SetModel_caller["SetModel"]
    SetModel_caller --> SetModel
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetModel` | `CPedClothesDesc` | `0x325ba0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943e80` | — | — | DATA | No | Yes |
| `0x325bac` | CPedClothesDesc::SetModel | CPedClothesDesc | COMPUTED_CALL | Yes | Yes |
| `0x87af70` | — | — | INDIRECTION | No | Yes |
| `0x8da958` | — | — | DATA | No | Yes |

## Class Context: `CPedClothesDesc`

```mermaid
classDiagram
    class CPedClothesDesc {
        uint32[10] modelsKeyArray
        uint32[18] texturesKeyArray
        float m_fatStat
        float m_strengthStat
        CPedClothesDesc()
        SetModel()
        SetModel()
        HasVisibleNewHairCut()
        HasVisibleTattoo()
    }
    note "No inheritance relations found"
```

