# Function: `ScaleLODDistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6572bc` |
| **Signature** | `void ScaleLODDistance(UInt16 index)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x6572bc` .. `0x6572f3` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:3625
DWARF DIE: c09702
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6572bc
 * Signature: void ScaleLODDistance(UInt16 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* FileLoader_overlay.cpp:3625
   DWARF DIE: c09702
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void ScaleLODDistance(UInt16 index)

{
  CBaseModelInfo *pCVar1;
  
                    /* Unresolved local var: CBaseModelInfo * info@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar1 = CModelInfo::ms_modelInfoPtrs[index];
  if (pCVar1 != (CBaseModelInfo *)0x0) {
                    /* Begin: inline float GetLodDistance(CBaseModelInfo * this) */
    pCVar1->m_lodDistance = pCVar1->m_lodDistance * TheCamera.LODDistMultiplier * 1.5;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6572bc` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x6572c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x6572c8` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6572c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000001, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6572cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6572cc` | **CBRANCH** | `` | `(ram, 0x6572f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6572d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x6572d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6572e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xcba9c4, 4)` | Floating-point multiplication |
| 9 | `0x6572e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 10 | `0x6572ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 11 | `0x6572ec` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6572ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6572f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x6572f0` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 15 | `0x6572f0` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | ? | — | 9 | 70 | 61 |
| index | (register, 0x4000, 2) | ? | — | 46 | 46 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef UInt16 word | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6572bc | — |
| block_1 | BlockNode | B1 | 0x6572d0 | — |
| block_2 | BlockNode | B2 | 0x6572f0 | — |
| stmt_0 | StmtNode | assignment | 0x6572bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | load | 0x6572c8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6572c8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000001, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6572c8 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000001, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x6572cc | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6572cc | 5 |
| expr_11 | ExprNode | None (ram, 0x6572f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6572d4 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6572d4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6572e0 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6572e8 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_20 | StmtNode | store | 0x6572ec | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6572ec | 11 |
| expr_23 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6572ec | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_26 | StmtNode | return | 0x6572f0 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6572f0 | 14 |
| expr_29 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6572f0 | 15 |
| expr_31 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6572bc | (register, 0x4000, 8) = int_zext((register, 0x4000, 2)) | (register, 0x4000, 8) | (register, 0x4000, 2) | inferred |
| 1 | 0x6572c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x6572c8 | (unique, 0x10000001, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000001, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x6572c8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000001, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000001, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6572cc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6572cc | if ((unique, 0x31600, 1)) goto (ram, 0x6572f0, 1) |  | (ram, 0x6572f0, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6572d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x6572d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 8 | 0x6572e0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (ram, 0xcba9c4, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xcba9c4, 4) | inferred |
| 9 | 0x6572e8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 10 | 0x6572ec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 11 | 0x6572ec | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x2b, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x2b, 4) | inferred |
| 12 | 0x6572ec | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 13 | 0x6572f0 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x6572f0 | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 15 | 0x6572f0 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6572bc\n0x6572cc"]
    BB1["Block 1\n0x6572d0\n0x6572ec"]
    BB2["Block 2\n0x6572f0\n0x6572f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6572bc | 0x6572cc | 0 | 2 |
| 1 | 0x6572d0 | 0x6572ec | 1 | 1 |
| 2 | 0x6572f0 | 0x6572f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6572bc\n0x6572cf"]
    BB1["Block 1\n0x6572d0\n0x6572ef"]
    BB2["Block 2\n0x6572f0\n0x6572f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6572bc | 0x6572cf | 5 |
| 1 | 0x6572d0 | 0x6572ef | 8 |
| 2 | 0x6572f0 | 0x6572f3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b4e8` | — | — | INDIRECTION | No | Yes |
| `0x8dc1c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | ScaleLODDistance | — | DATA | Yes | Yes |
