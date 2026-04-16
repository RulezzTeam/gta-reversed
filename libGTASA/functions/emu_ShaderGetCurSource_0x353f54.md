# Function: `emu_ShaderGetCurSource`

| Property | Value |
| -------- | ----- |
| **Address** | `0x353f54` |
| **Signature** | `void emu_ShaderGetCurSource(char * pSource, char * vSource)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x353f54` .. `0x353fd7` |

## Function Metadata

**Comment:**

ImplShader.cpp:553
DWARF DIE: 616a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x353f54
 * Signature: void emu_ShaderGetCurSource(char * pSource, char * vSource)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BuildSource @ 0x3251e0 | RQShader
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * TYPE: char * | char
 */

/* ImplShader.cpp:553
   DWARF DIE: 616a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_ShaderGetCurSource(char *pSource,char *vSource)

{
  char *local_30;
  char *local_28;
  
  if (curAssignedShader != (EmuShader *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: char * v@[???]
                       Unresolved local var: char * p@[???] */
    RQShader::BuildSource(curAssignedShader->programFlags,&local_28,&local_30);
    strcpy(pSource,local_28);
    strcpy(vSource,local_30);
    return;
  }
  builtin_strncpy(pSource,"N/A",4);
  strcpy(vSource,pSource);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x353f54` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x353f78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x991988, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x353f78` | **CBRANCH** | `` | `(ram, 0x353fb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x353f7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x353f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x991988, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x353f80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x353f88` | **CALL** | `` | `(ram, 0x3251e0, 8), (unique, 0x48f00, 4), (unique, 0x23700, 8), (regi...` | Direct function call |
| 7 | `0x353f88` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x353f88` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x353f88` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x353f94` | **CALL** | `` | `(ram, 0x32b850, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffd8...` | Direct function call |
| 11 | `0x353f94` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x353f94` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x353fa0` | **CALL** | `` | `(ram, 0x32b850, 8), (register, 0x4008, 8), (stack, 0xffffffffffffffd0...` | Direct function call |
| 14 | `0x353fa0` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x353fb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x353fb0` | **COPY** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8)` | Direct copy/assignment of a value |
| 17 | `0x353fbc` | **CALLOTHER** | `(unique, 0x10000065, 8)` | `(const, 0x10000000, 4), (const, 0x99dc2fc400353fbc, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 18 | `0x353fbc` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (register, 0x4000, 8), (unique, 0x10000065, 8...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 19 | `0x353fbc` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x353fd4` | **CALL** | `` | `(ram, 0x32b850, 8), (register, 0x4008, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x353fd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x353fd4` | **INDIRECT** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x353fd4` | **COPY** | `(ram, 0x991988, 8)` | `(ram, 0x991988, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 154 | 154 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 154 | 155 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 51 | 155 | 104 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 158 | 158 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 46 | 158 | 112 |
| pSource | (register, 0x4000, 8) | ? | — | 46 | 196 | 150 |
| vSource | (register, 0x4008, 8) | ? | — | 51 | 100 | 49 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSource | char * | 1 |
| vSource | char * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 13

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x353f54 | — |
| block_1 | BlockNode | B1 | 0x353fb4 | — |
| block_2 | BlockNode | B2 | 0x353f7c | — |
| stmt_0 | StmtNode | assignment | 0x353f54 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x353f78 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (ram, 0x991988, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x353f78 | 2 |
| expr_5 | ExprNode | None (ram, 0x353fb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x353f7c | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x353f7c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (ram, 0x991988, 8), (const, 0xc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x353f80 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x353f88 | 6 |
| expr_13 | ExprNode | None (ram, 0x3251e0, 8), (unique, 0x48f00, 4), (unique, 0x23700, 8), (registe... | — | — |
| stmt_14 | StmtNode | assignment | 0x353f88 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x353f88 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x353f88 | 9 |
| expr_19 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | call | 0x353f94 | 10 |
| expr_21 | ExprNode | None (ram, 0x32b850, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x353f94 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x2e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x353f94 | 12 |
| expr_25 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0x2e, 4) | — | — |
| stmt_26 | StmtNode | call | 0x353fa0 | 13 |
| expr_27 | ExprNode | None (ram, 0x32b850, 8), (register, 0x4008, 8), (stack, 0xffffffffffffffd0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x353fa0 | 14 |
| expr_29 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0x33, 4) | — | — |
| stmt_30 | StmtNode | return | 0x353fb0 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x353fb0 | 16 |
| expr_33 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8) | — | — |
| stmt_34 | StmtNode | call | 0x353fbc | 17 |
| expr_35 | ExprNode | (unique, 0x10000065, 8) (const, 0x10000000, 4), (const, 0x99dc2fc400353fbc, 8) | — | — |
| stmt_36 | StmtNode | call | 0x353fbc | 18 |
| expr_37 | ExprNode | None (const, 0x10000004, 4), (register, 0x4000, 8), (unique, 0x10000065, 8), ... | — | — |
| stmt_38 | StmtNode | assignment | 0x353fbc | 19 |
| expr_39 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0xc4, 4) | — | — |
| stmt_40 | StmtNode | call | 0x353fd4 | 20 |
| expr_41 | ExprNode | None (ram, 0x32b850, 8), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | return | 0x353fd4 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x353fd4 | 22 |
| expr_45 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8), (const, 0x64, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x353fd4 | 23 |
| expr_47 | ExprNode | (ram, 0x991988, 8) (ram, 0x991988, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x353f54 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x353f78 | (unique, 0x31600, 1) = int_notequal((ram, 0x991988, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x991988, 8), (const, 0x0, 8) | inferred |
| 2 | 0x353f78 | if ((unique, 0x31600, 1)) goto (ram, 0x353fb4, 1) |  | (ram, 0x353fb4, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x353f7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x353f7c | (unique, 0xc000, 8) = ptrsub((ram, 0x991988, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (ram, 0x991988, 8), (const, 0xc, 8) | inferred |
| 5 | 0x353f80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 6 | 0x353f88 | (ram, 0x3251e0, 8)((unique, 0x48f00, 4), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x3251e0, 8), (unique, 0x48f00, 4), (unique, 0x23700, 8), (re... | inferred |
| 7 | 0x353f88 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x29, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x29, 4) | inferred |
| 8 | 0x353f88 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x29, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x29, 4) | inferred |
| 9 | 0x353f88 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x29, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x29, 4) | inferred |
| 10 | 0x353f94 | (ram, 0x32b850, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffd8, 8)) |  | (ram, 0x32b850, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 11 | 0x353f94 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x2e, 4) | inferred |
| 12 | 0x353f94 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x2e, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x2e, 4) | inferred |
| 13 | 0x353fa0 | (ram, 0x32b850, 8)((register, 0x4008, 8), (stack, 0xffffffffffffffd0, 8)) |  | (ram, 0x32b850, 8), (register, 0x4008, 8), (stack, 0xffffffffffffff... | inferred |
| 14 | 0x353fa0 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x33, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x33, 4) | inferred |
| 15 | 0x353fb0 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x353fb0 | (ram, 0x991988, 8) = copy((ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8) | inferred |
| 17 | 0x353fbc | (unique, 0x10000065, 8) = (const, 0x10000000, 4)((const, 0x99dc2fc400353fbc, 8)) | (unique, 0x10000065, 8) | (const, 0x10000000, 4), (const, 0x99dc2fc400353fbc, 8) | inferred |
| 18 | 0x353fbc | (const, 0x10000004, 4)((register, 0x4000, 8), (unique, 0x10000065, 8), (const, 0x4, 4)) |  | (const, 0x10000004, 4), (register, 0x4000, 8), (unique, 0x10000065,... | inferred |
| 19 | 0x353fbc | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0xc4, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0xc4, 4) | inferred |
| 20 | 0x353fd4 | (ram, 0x32b850, 8)((register, 0x4008, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x353fd4 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x353fd4 | (ram, 0x991988, 8) = indirect((ram, 0x991988, 8), (const, 0x64, 4)) | (ram, 0x991988, 8) | (ram, 0x991988, 8), (const, 0x64, 4) | inferred |
| 23 | 0x353fd4 | (ram, 0x991988, 8) = copy((ram, 0x991988, 8)) | (ram, 0x991988, 8) | (ram, 0x991988, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x353f54\n0x353f78"]
    BB1["Block 1\n0x353fb4\n0x353fd4"]
    BB2["Block 2\n0x353f7c\n0x353fb0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x353f54 | 0x353f78 | 0 | 2 |
| 1 | 0x353fb4 | 0x353fd4 | 1 | 0 |
| 2 | 0x353f7c | 0x353fb0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x353f54\n0x353f7b"]
    BB1["Block 1\n0x353f7c\n0x353fb3"]
    BB2["Block 2\n0x353fb4\n0x353fd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x353f54 | 0x353f7b | 10 |
| 1 | 0x353f7c | 0x353fb3 | 14 |
| 2 | 0x353fb4 | 0x353fd7 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSource | char * |
| parameter | vSource | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3251e0, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (ram, 0x32b850, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_ShaderGetCurSource["emu_ShaderGetCurSource"]
    BuildSource_callee["BuildSource"]
    emu_ShaderGetCurSource -->|"call"| BuildSource_callee
    strcpy_callee["strcpy"]
    emu_ShaderGetCurSource -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    emu_ShaderGetCurSource -->|"call"| strcpy_callee
    None_callee[""]
    emu_ShaderGetCurSource -->|"call"| None_callee
    None_callee[""]
    emu_ShaderGetCurSource -->|"call"| None_callee
    strcpy_callee["strcpy"]
    emu_ShaderGetCurSource -->|"call"| strcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BuildSource` | `RQShader` | `0x3251e0` | `0x353f88` | No | Yes | BuildSource |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x353f94` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x353fa0` | No | Yes | strcpy |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x353fbc` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x353fbc` | No | No |  |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x353fd4` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867968` | — | — | INDIRECTION | No | Yes |
| `0x88b160` | — | — | DATA | No | Yes |
