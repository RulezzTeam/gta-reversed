# Function: `emu_glPopMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34da00` |
| **Signature** | `void emu_glPopMatrix(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x34da00` .. `0x34da2f` |

## Function Metadata

**Comment:**

EmuMatrices.cpp:112
DWARF DIE: 47c32
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34da00
 * Signature: void emu_glPopMatrix(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: EmulatedMatrixStack * | EmulatedMatrixStack
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* EmuMatrices.cpp:112
   DWARF DIE: 47c32
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_glPopMatrix(void)

{
  int iVar1;
  EmulatedMatrixStack *pEVar2;
  
  pEVar2 = curStack;
                    /* Begin: inline void PopMatrix(EmulatedMatrixStack * this) */
  iVar1 = curStack->curDepth;
  curStack->curDepth = iVar1 + -1;
  pEVar2->mat[(long)iVar1 + -1].dirty = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34da00` | **COPY** | `(unique, 0x10000058, 8)` | `(ram, 0x952148, 8)` | Direct copy/assignment of a value |
| 1 | `0x34da10` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x34da10` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x34da10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x952148, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x34da14` | **INT_ADD** | `(register, 0x4048, 4)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 5 | `0x34da18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 6 | `0x34da18` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x34da18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x952148, 8), (const, 0x220, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x34da28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 9 | `0x34da28` | **INDIRECT** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x34da28` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x34da28` | **INT_ADD** | `(unique, 0x10000040, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 12 | `0x34da28` | **PTRADD** | `(unique, 0x10000048, 8)` | `(unique, 0x10000028, 8), (unique, 0x10000040, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x34da28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000048, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x34da2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x34da2c` | **COPY** | `(ram, 0x952148, 8)` | `(ram, 0x952148, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 7 | 9 | 2 |
| pEVar2 | (unique, 0x10000058, 8) | ? | — | 34 | 41 | 7 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34da00 | — |
| stmt_0 | StmtNode | assignment | 0x34da00 | 0 |
| expr_1 | ExprNode | (unique, 0x10000058, 8) (ram, 0x952148, 8) | — | — |
| stmt_2 | StmtNode | load | 0x34da10 | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34da10 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x34da10 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0x952148, 8), (const, 0x220, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x34da14 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 4) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | store | 0x34da18 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34da18 | 6 |
| expr_13 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0xb, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34da18 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (ram, 0x952148, 8), (const, 0x220, 8) | — | — |
| stmt_16 | StmtNode | store | 0x34da28 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x34da28 | 9 |
| expr_19 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8), (const, 0x11, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34da28 | 10 |
| expr_21 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x34da28 | 11 |
| expr_23 | ExprNode | (unique, 0x10000040, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x34da28 | 12 |
| expr_25 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000028, 8), (unique, 0x10000040, 8), (co... | — | — |
| stmt_26 | StmtNode | assignment | 0x34da28 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000048, 8), (const, 0x40, 8) | — | — |
| stmt_28 | StmtNode | return | 0x34da2c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x34da2c | 15 |
| expr_31 | ExprNode | (ram, 0x952148, 8) (ram, 0x952148, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34da00 | (unique, 0x10000058, 8) = copy((ram, 0x952148, 8)) | (unique, 0x10000058, 8) | (ram, 0x952148, 8) | inferred |
| 1 | 0x34da10 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x34da10 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x34da10 | (unique, 0xc000, 8) = ptrsub((ram, 0x952148, 8), (const, 0x220, 8)) | (unique, 0xc000, 8) | (ram, 0x952148, 8), (const, 0x220, 8) | inferred |
| 4 | 0x34da14 | (register, 0x4048, 4) = (unique, 0x4cd00, 4) + (const, 0xffffffff, 4) | (register, 0x4048, 4) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | exact |
| 5 | 0x34da18 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 6 | 0x34da18 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0xb, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0xb, 4) | inferred |
| 7 | 0x34da18 | (unique, 0xc000, 8) = ptrsub((ram, 0x952148, 8), (const, 0x220, 8)) | (unique, 0xc000, 8) | (ram, 0x952148, 8), (const, 0x220, 8) | inferred |
| 8 | 0x34da28 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 9 | 0x34da28 | (ram, 0x952148, 8) = indirect((ram, 0x952148, 8), (const, 0x11, 4)) | (ram, 0x952148, 8) | (ram, 0x952148, 8), (const, 0x11, 4) | inferred |
| 10 | 0x34da28 | (unique, 0x10000028, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 11 | 0x34da28 | (unique, 0x10000040, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000040, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 12 | 0x34da28 | (unique, 0x10000048, 8) = ptradd((unique, 0x10000028, 8), (unique, 0x10000040, 8), (const, 0x44, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000028, 8), (unique, 0x10000040, 8), (const, 0x44, 8) | inferred |
| 13 | 0x34da28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000048, 8), (const, 0x40, 8) | inferred |
| 14 | 0x34da2c | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x34da2c | (ram, 0x952148, 8) = copy((ram, 0x952148, 8)) | (ram, 0x952148, 8) | (ram, 0x952148, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34da00\n0x34da2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34da00 | 0x34da2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x34da00\n0x34da2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34da00 | 0x34da2f | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glPopMatrix["emu_glPopMatrix"]
    emu_glPopMatrix_caller["emu_glPopMatrix"]
    emu_glPopMatrix_caller --> emu_glPopMatrix
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glPopMatrix` | `—` | `0x32ea00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9485b0` | — | — | DATA | No | Yes |
| `0x32ea0c` | emu_glPopMatrix | — | COMPUTED_CALL | Yes | Yes |
| `0x867608` | — | — | INDIRECTION | No | Yes |
| `0x88a4b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | emu_glPopMatrix | — | DATA | Yes | Yes |
