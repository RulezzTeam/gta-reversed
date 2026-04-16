# Function: `RpMatFXMaterialGetEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35b4f4` |
| **Signature** | `RpMatFXMaterialFlags RpMatFXMaterialGetEffects(RpMaterial * material)` |
| **Return Type** | `RpMatFXMaterialFlags` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x35b4f4` .. `0x35b517` |

## Function Metadata

**Comment:**

rpmatfx.cpp:2477
DWARF DIE: 82965
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35b4f4
 * Signature: RpMatFXMaterialFlags RpMatFXMaterialGetEffects(RpMaterial * material)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: RpMaterial * | RpMaterial
 */

/* WARNING: Enum "RpMatFXMaterialFlags": Some values do not have unique names */
/* rpmatfx.cpp:2477
   DWARF DIE: 82965
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpMatFXMaterialFlags RpMatFXMaterialGetEffects(RpMaterial *material)

{
  long lVar1;
  
                    /* Unresolved local var: rpMatFXMaterialData * materialData@[???] */
  lVar1 = *(long *)((long)&material->texture + (long)MatFXMaterialDataOffset);
  if (lVar1 != 0) {
    return *(RpMatFXMaterialFlags *)(lVar1 + 0x50);
  }
  return rpMATFXEFFECTNULL;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35b4fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35b500` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x35b500` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x35b500` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(unique, 0x10000011, 8), (register, 0x4040, 8)` | Integer addition |
| 4 | `0x35b500` | **CAST** | `(unique, 0x10000011, 8)` | `(unique, 0x10000001, 8)` | Type cast without changing bit representation |
| 5 | `0x35b500` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 6 | `0x35b504` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x35b504` | **CBRANCH** | `` | `(ram, 0x35b510, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x35b508` | **INT_ADD** | `(unique, 0x10000021, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Integer addition |
| 9 | `0x35b508` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x35b508` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 11 | `0x35b50c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x35b50c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 13 | `0x35b50c` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 14 | `0x35b514` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x35b514` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x35b514` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | ? | — | 10 | 13 | 3 |
| material | (register, 0x4000, 8) | ? | — | 29 | 29 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35b4f4 | — |
| block_1 | BlockNode | B1 | 0x35b510 | — |
| block_2 | BlockNode | B2 | 0x35b508 | — |
| stmt_0 | StmtNode | assignment | 0x35b4fc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_2 | StmtNode | load | 0x35b500 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35b500 | 2 |
| expr_5 | ExprNode | (unique, 0x10000001, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35b500 | 3 |
| expr_7 | ExprNode | (unique, 0x10000019, 8) (unique, 0x10000011, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35b500 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000001, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35b500 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000019, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35b504 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x35b504 | 7 |
| expr_15 | ExprNode | None (ram, 0x35b510, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x35b508 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (register, 0x4040, 8), (const, 0x50, 8) | — | — |
| stmt_18 | StmtNode | load | 0x35b508 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35b508 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000021, 8) | — | — |
| stmt_22 | StmtNode | return | 0x35b50c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x35b50c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x35b50c | 13 |
| expr_27 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |
| stmt_28 | StmtNode | return | 0x35b514 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x35b514 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x35b514 | 16 |
| expr_33 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35b4fc | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 1 | 0x35b500 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x35b500 | (unique, 0x10000001, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000001, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x35b500 | (unique, 0x10000019, 8) = (unique, 0x10000011, 8) + (register, 0x4040, 8) | (unique, 0x10000019, 8) | (unique, 0x10000011, 8), (register, 0x4040, 8) | exact |
| 4 | 0x35b500 | (unique, 0x10000011, 8) = cast((unique, 0x10000001, 8)) | (unique, 0x10000011, 8) | (unique, 0x10000001, 8) | inferred |
| 5 | 0x35b500 | (unique, 0xe300, 8) = cast((unique, 0x10000019, 8)) | (unique, 0xe300, 8) | (unique, 0x10000019, 8) | inferred |
| 6 | 0x35b504 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x35b504 | if ((unique, 0x31600, 1)) goto (ram, 0x35b510, 1) |  | (ram, 0x35b510, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x35b508 | (unique, 0x10000021, 8) = (register, 0x4040, 8) + (const, 0x50, 8) | (unique, 0x10000021, 8) | (register, 0x4040, 8), (const, 0x50, 8) | exact |
| 9 | 0x35b508 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x35b508 | (unique, 0xc000, 8) = cast((unique, 0x10000021, 8)) | (unique, 0xc000, 8) | (unique, 0x10000021, 8) | inferred |
| 11 | 0x35b50c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x35b50c | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |
| 13 | 0x35b50c | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 14 | 0x35b514 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x35b514 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x35b514 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x35b4f4\n0x35b504"]
    BB1["Block 1\n0x35b510\n0x35b514"]
    BB2["Block 2\n0x35b508\n0x35b50c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35b4f4 | 0x35b504 | 0 | 2 |
| 1 | 0x35b510 | 0x35b514 | 1 | 0 |
| 2 | 0x35b508 | 0x35b50c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x35b4f4\n0x35b507"]
    BB1["Block 1\n0x35b508\n0x35b50f"]
    BB2["Block 2\n0x35b510\n0x35b517"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35b4f4 | 0x35b507 | 5 |
| 1 | 0x35b508 | 0x35b50f | 2 |
| 2 | 0x35b510 | 0x35b517 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMatFXMaterialGetEffects["RpMatFXMaterialGetEffects"]
    RpMatFXMaterialGetEffects_caller["RpMatFXMaterialGetEffects"]
    RpMatFXMaterialGetEffects_caller --> RpMatFXMaterialGetEffects
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMatFXMaterialGetEffects` | `—` | `0x323860` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942ce0` | — | — | DATA | No | Yes |
| `0x32386c` | RpMatFXMaterialGetEffects | — | COMPUTED_CALL | Yes | Yes |
| `0x867e70` | — | — | INDIRECTION | No | Yes |
| `0x88c568` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | RpMatFXMaterialGetEffects | — | DATA | Yes | Yes |
