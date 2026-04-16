# Function: `emu_ShutdownShaders`

| Property | Value |
| -------- | ----- |
| **Address** | `0x354798` |
| **Signature** | `void emu_ShutdownShaders(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x354798` .. `0x3547f7` |

## Function Metadata

**Comment:**

ImplShader.cpp:669
DWARF DIE: 61d53
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x354798
 * Signature: void emu_ShutdownShaders(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RQDeleteShader @ 0x32e080 | (global)
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: EmuShader * | EmuShader
 * TYPE: long | long
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ImplShader.cpp:669
   DWARF DIE: 61d53
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_ShutdownShaders(void)

{
  EmuShader *pEVar1;
  long lVar2;
  EmuShader *pEVar3;
  
  lVar2 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: EmuShader * curShader@[???] */
    pEVar1 = EmuShader::ShaderCloset[lVar2];
    while (pEVar1 != (EmuShader *)0x0) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: EmuShader * nextShader@[???]
                       Begin: inline void ~EmuShader(EmuShader * this) */
      pEVar3 = pEVar1->nextShader;
      RQDeleteShader(pEVar1->shader);
      operator_delete(pEVar1);
      pEVar1 = pEVar3;
    }
    EmuShader::ShaderCloset[lVar2] = (EmuShader *)0x0;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x100);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3547b0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x3547b4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x3547b4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x3547b4` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x991180, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3547b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000024, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x3547b8` | **INT_NOTEQUAL** | `(unique, 0x10000023, 1)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x3547b8` | **CBRANCH** | `` | `(ram, 0x3547d8, 1), (unique, 0x10000023, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3547b8` | **MULTIEQUAL** | `(unique, 0x1000001b, 8)` | `(unique, 0x1000005c, 8), (unique, 0x10000064, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x3547b8` | **COPY** | `(unique, 0x1000005c, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 9 | `0x3547bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8)` | Load value from memory address |
| 10 | `0x3547bc` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3547c0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x3547c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3547c4` | **CALL** | `` | `(ram, 0x32e080, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x3547cc` | **CALL** | `` | `(ram, 0x3209a0, 8), (unique, 0x1000001b, 8)` | Direct function call |
| 15 | `0x3547d4` | **COPY** | `(unique, 0x10000064, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 16 | `0x3547d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x3547d8` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x991180, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3547d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002c, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x3547dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 20 | `0x3547e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 21 | `0x3547e4` | **CBRANCH** | `` | `(ram, 0x3547b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3547f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEVar3 | (register, 0x40b0, 8) | ? | — | 39 | 221 | 182 |
| pEVar1 | (unique, 0x1000001b, 8) | ? | — | 34 | 219 | 185 |
| pEVar1 | (unique, 0x1000005c, 8) | ? | — | 211 | 220 | 9 |
| pEVar1 | (unique, 0x10000064, 8) | ? | — | 211 | 221 | 10 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 58 | 172 | 114 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 58 | 217 | 159 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 28 | 172 | 144 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pEVar1 | (unique, 0x1000001b, 8) | 0x3547b8 | INT_NOTEQUAL@0x3547b8, PTRSUB@0x3547bc, PTRSUB@0x3547c0, CALL@0x3547cc |
| lVar2 | (register, 0x40a0, 8) | 0x3547b4 | PTRADD@0x3547b4, PTRADD@0x3547d8, INT_ADD@0x3547dc |

### SSA Def-Use Graph

Nodes: 7 | Edges: 20

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x354798 | — |
| block_1 | BlockNode | B1 | 0x3547b4 | — |
| block_2 | BlockNode | B2 | 0x3547b8 | — |
| block_3 | BlockNode | B3 | 0x3547bc | — |
| block_4 | BlockNode | B4 | 0x3547d8 | — |
| block_5 | BlockNode | B5 | 0x3547e8 | — |
| stmt_0 | StmtNode | assignment | 0x3547b0 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3547b4 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3547b4 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3547b4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x991180, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3547b4 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000024, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x3547b8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000023, 1) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3547b8 | 6 |
| expr_13 | ExprNode | None (ram, 0x3547d8, 1), (unique, 0x10000023, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3547b8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x1000005c, 8), (unique, 0x10000064, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3547b8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4098, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3547bc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000004c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3547bc | 10 |
| expr_21 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3547c0 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3547c0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001b, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | call | 0x3547c4 | 13 |
| expr_27 | ExprNode | None (ram, 0x32e080, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | call | 0x3547cc | 14 |
| expr_29 | ExprNode | None (ram, 0x3209a0, 8), (unique, 0x1000001b, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3547d4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000064, 8) (register, 0x40b0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3547d8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3547d8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x991180, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3547d8 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002c, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x3547dc | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3547e0 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3547e4 | 21 |
| expr_43 | ExprNode | None (ram, 0x3547b4, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | return | 0x3547f4 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3547b0 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x3547b4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x3547b4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x3547b4 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x991180, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x991180, 8) | inferred |
| 4 | 0x3547b4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000024, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000024, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 5 | 0x3547b8 | (unique, 0x10000023, 1) = int_notequal((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x10000023, 1) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3547b8 | if ((unique, 0x10000023, 1)) goto (ram, 0x3547d8, 1) |  | (ram, 0x3547d8, 1), (unique, 0x10000023, 1) | inferred |
| 7 | 0x3547b8 | (unique, 0x1000001b, 8) = phi((unique, 0x1000005c, 8), (unique, 0x10000064, 8)) | (unique, 0x1000001b, 8) | (unique, 0x1000005c, 8), (unique, 0x10000064, 8) | inferred |
| 8 | 0x3547b8 | (unique, 0x1000005c, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000005c, 8) | (register, 0x4098, 8) | inferred |
| 9 | 0x3547bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000004c, 8) | exact |
| 10 | 0x3547bc | (unique, 0x1000004c, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3547c0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x3547c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001b, 8), (const, 0x18, 8) | inferred |
| 13 | 0x3547c4 | (ram, 0x32e080, 8)((register, 0x4000, 8)) |  | (ram, 0x32e080, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x3547cc | (ram, 0x3209a0, 8)((unique, 0x1000001b, 8)) |  | (ram, 0x3209a0, 8), (unique, 0x1000001b, 8) | inferred |
| 15 | 0x3547d4 | (unique, 0x10000064, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000064, 8) | (register, 0x40b0, 8) | inferred |
| 16 | 0x3547d8 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 17 | 0x3547d8 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x991180, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x991180, 8) | inferred |
| 18 | 0x3547d8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002c, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002c, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 19 | 0x3547dc | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 20 | 0x3547e0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 21 | 0x3547e4 | if ((register, 0x108, 1)) goto (ram, 0x3547b4, 1) |  | (ram, 0x3547b4, 1), (register, 0x108, 1) | inferred |
| 22 | 0x3547f4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x354798\n0x3547b0"]
    BB1["Block 1\n0x3547b4\n0x3547b8"]
    BB2["Block 2\n0x3547b8\n0x3547b8"]
    BB3["Block 3\n0x3547bc\n0x3547d4"]
    BB4["Block 4\n0x3547d8\n0x3547e4"]
    BB5["Block 5\n0x3547e8\n0x3547f4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x354798 | 0x3547b0 | 0 | 1 |
| 1 | 0x3547b4 | 0x3547b8 | 2 | 1 |
| 2 | 0x3547b8 | 0x3547b8 | 2 | 2 |
| 3 | 0x3547bc | 0x3547d4 | 1 | 1 |
| 4 | 0x3547d8 | 0x3547e4 | 1 | 2 |
| 5 | 0x3547e8 | 0x3547f4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x354798\n0x3547b3"]
    BB1["Block 1\n0x3547b4\n0x3547bb"]
    BB2["Block 2\n0x3547bc\n0x3547d7"]
    BB3["Block 3\n0x3547d8\n0x3547e7"]
    BB4["Block 4\n0x3547e8\n0x3547f7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x354798 | 0x3547b3 | 7 |
| 1 | 0x3547b4 | 0x3547bb | 2 |
| 2 | 0x3547bc | 0x3547d7 | 7 |
| 3 | 0x3547d8 | 0x3547e7 | 4 |
| 4 | 0x3547e8 | 0x3547f7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e080, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ShutdownShaders["emu_ShutdownShaders"]
    emu_ShutdownShaders_caller["emu_ShutdownShaders"]
    emu_ShutdownShaders_caller --> emu_ShutdownShaders
    RQDeleteShader_callee["RQDeleteShader"]
    emu_ShutdownShaders -->|"call"| RQDeleteShader_callee
    operator_delete_callee["operator.delete"]
    emu_ShutdownShaders -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ShutdownShaders` | `—` | `0x322d30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RQDeleteShader` | `—` | `0x32e080` | `0x3547c4` | No | Yes | RQDeleteShader |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x3547cc` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942748` | — | — | DATA | No | Yes |
| `0x322d3c` | emu_ShutdownShaders | — | COMPUTED_CALL | Yes | Yes |
| `0x867980` | — | — | INDIRECTION | No | Yes |
| `0x88b1d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | emu_ShutdownShaders | — | WRITE | Yes | Yes |
