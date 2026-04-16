# Function: `GetConfigValueBool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403370` |
| **Signature** | `int GetConfigValueBool(char * blockName, char * keyName, int def)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x403370` .. `0x4033ff` |

## Function Metadata

**Comment:**

alcConfig.c:358
DWARF DIE: 216d47
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x403370
 * Signature: int GetConfigValueBool(char * blockName, char * keyName, int def)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetConfigValue @ 0x4030d8 | (global)
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: atoi @ 0x32a550 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: int | int
 */

/* alcConfig.c:358
   DWARF DIE: 216d47
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int GetConfigValueBool(char *blockName,char *keyName,int def)

{
  int iVar1;
  char *__s1;
  
                    /* Unresolved local var: char * val@[???] */
  __s1 = GetConfigValue(blockName,keyName,"");
  if (*__s1 != '\0') {
    iVar1 = strcasecmp(__s1,"true");
    if (((iVar1 == 0) || (iVar1 = strcasecmp(__s1,"yes"), iVar1 == 0)) ||
       (iVar1 = strcasecmp(__s1,"on"), iVar1 == 0)) {
      return 1;
    }
    def = atoi(__s1);
  }
  return (uint)(def != 0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x403388` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4030d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 1 | `0x403388` | **COPY** | `(unique, 0x10000061, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 2 | `0x403390` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 3 | `0x403394` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x403394` | **CBRANCH** | `` | `(ram, 0x4033ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4033a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000039, 8)` | Direct function call |
| 6 | `0x4033a4` | **COPY** | `(unique, 0x10000039, 8)` | `(const, 0x833aed, 8)` | Direct copy/assignment of a value |
| 7 | `0x4033a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x4033a8` | **CBRANCH** | `` | `(ram, 0x4033e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4033b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000059, 8)` | Direct function call |
| 10 | `0x4033b8` | **COPY** | `(unique, 0x10000059, 8)` | `(const, 0x8474b7, 8)` | Direct copy/assignment of a value |
| 11 | `0x4033bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x4033bc` | **CBRANCH** | `` | `(ram, 0x4033e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4033cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000049, 8)` | Direct function call |
| 14 | `0x4033cc` | **COPY** | `(unique, 0x10000049, 8)` | `(const, 0x846e0d, 8)` | Direct copy/assignment of a value |
| 15 | `0x4033d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x4033d0` | **CBRANCH** | `` | `(ram, 0x4033e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4033d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a550, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x4033dc` | **INT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x10000035, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x4033e0` | **BRANCH** | `` | `(ram, 0x4033f0, 1)` | Unconditional jump to target address |
| 20 | `0x4033f0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x101, 1)` | Zero-extend integer to a larger bit-width |
| 21 | `0x4033f0` | **MULTIEQUAL** | `(unique, 0x10000035, 4)` | `(register, 0x4000, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4033fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x4033fc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 24 | `0x4033fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 25 | `0x4033fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| blockName | (register, 0x4000, 8) | ? | — | 29 | 29 | 0 |
| keyName | (register, 0x4008, 8) | ? | — | 29 | 29 | 0 |
| def | (unique, 0x10000035, 4) | ? | — | 83 | 292 | 209 |
| def | (register, 0x4000, 4) | ? | — | 77 | 292 | 215 |
| def | (register, 0x4010, 4) | ? | — | 292 | 292 | 0 |
| __s1 | (register, 0x4000, 8) | ? | — | 29 | 77 | 48 |
| iVar1 | (register, 0x4000, 4) | ? | — | 46 | 47 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 59 | 60 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 72 | 73 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blockName | char * | 1 |
| keyName | char * | 1 |
| def | int | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| def | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| def | (unique, 0x10000035, 4) | 0x4033f0 | INT_NOTEQUAL@0x4033dc |

### SSA Def-Use Graph

Nodes: 9 | Edges: 19

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x403370 | — |
| block_1 | BlockNode | B1 | 0x403398 | — |
| block_2 | BlockNode | B2 | 0x4033ac | — |
| block_3 | BlockNode | B3 | 0x4033c0 | — |
| block_4 | BlockNode | B4 | 0x4033e4 | — |
| block_5 | BlockNode | B5 | 0x4033d4 | — |
| block_6 | BlockNode | B6 | 0x4033f0 | — |
| stmt_0 | StmtNode | call | 0x403388 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x4030d8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x403388 | 1 |
| expr_3 | ExprNode | (unique, 0x10000061, 8) (const, 0x856ffd, 8) | — | — |
| stmt_4 | StmtNode | load | 0x403390 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x403394 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x403394 | 4 |
| expr_9 | ExprNode | None (ram, 0x4033ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | call | 0x4033a4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_12 | StmtNode | assignment | 0x4033a4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000039, 8) (const, 0x833aed, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4033a8 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4033a8 | 8 |
| expr_17 | ExprNode | None (ram, 0x4033e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x4033b8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_20 | StmtNode | assignment | 0x4033b8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000059, 8) (const, 0x8474b7, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4033bc | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x4033bc | 12 |
| expr_25 | ExprNode | None (ram, 0x4033e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | call | 0x4033cc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_28 | StmtNode | assignment | 0x4033cc | 14 |
| expr_29 | ExprNode | (unique, 0x10000049, 8) (const, 0x846e0d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4033d0 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4033d0 | 16 |
| expr_33 | ExprNode | None (ram, 0x4033e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | call | 0x4033d8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x32a550, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4033dc | 18 |
| expr_37 | ExprNode | (register, 0x101, 1) (unique, 0x10000035, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x4033e0 | 19 |
| expr_39 | ExprNode | None (ram, 0x4033f0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4033f0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x101, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4033f0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000035, 4) (register, 0x4000, 4), (register, 0x4010, 4) | — | — |
| stmt_44 | StmtNode | return | 0x4033fc | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4033fc | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4033fc | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | return | 0x4033fc | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x403388 | (register, 0x4000, 8) = (ram, 0x4030d8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x10000061, 8)) | (register, 0x4000, 8) | (ram, 0x4030d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x403388 | (unique, 0x10000061, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000061, 8) | (const, 0x856ffd, 8) | inferred |
| 2 | 0x403390 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 3 | 0x403394 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x403394 | if ((unique, 0x31500, 1)) goto (ram, 0x4033ec, 1) |  | (ram, 0x4033ec, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4033a4 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x10000039, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000039, 8) | inferred |
| 6 | 0x4033a4 | (unique, 0x10000039, 8) = copy((const, 0x833aed, 8)) | (unique, 0x10000039, 8) | (const, 0x833aed, 8) | inferred |
| 7 | 0x4033a8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x4033a8 | if ((unique, 0x31500, 1)) goto (ram, 0x4033e4, 1) |  | (ram, 0x4033e4, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x4033b8 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x10000059, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000059, 8) | inferred |
| 10 | 0x4033b8 | (unique, 0x10000059, 8) = copy((const, 0x8474b7, 8)) | (unique, 0x10000059, 8) | (const, 0x8474b7, 8) | inferred |
| 11 | 0x4033bc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x4033bc | if ((unique, 0x31500, 1)) goto (ram, 0x4033e4, 1) |  | (ram, 0x4033e4, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x4033cc | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x10000049, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000049, 8) | inferred |
| 14 | 0x4033cc | (unique, 0x10000049, 8) = copy((const, 0x846e0d, 8)) | (unique, 0x10000049, 8) | (const, 0x846e0d, 8) | inferred |
| 15 | 0x4033d0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 16 | 0x4033d0 | if ((unique, 0x31500, 1)) goto (ram, 0x4033e4, 1) |  | (ram, 0x4033e4, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x4033d8 | (register, 0x4000, 4) = (ram, 0x32a550, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32a550, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x4033dc | (register, 0x101, 1) = int_notequal((unique, 0x10000035, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (unique, 0x10000035, 4), (const, 0x0, 4) | inferred |
| 19 | 0x4033e0 | branch((ram, 0x4033f0, 1)) |  | (ram, 0x4033f0, 1) | inferred |
| 20 | 0x4033f0 | (register, 0x4000, 4) = int_zext((register, 0x101, 1)) | (register, 0x4000, 4) | (register, 0x101, 1) | inferred |
| 21 | 0x4033f0 | (unique, 0x10000035, 4) = phi((register, 0x4000, 4), (register, 0x4010, 4)) | (unique, 0x10000035, 4) | (register, 0x4000, 4), (register, 0x4010, 4) | inferred |
| 22 | 0x4033fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x4033fc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 24 | 0x4033fc | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 25 | 0x4033fc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x403370\n0x403394"]
    BB1["Block 1\n0x403398\n0x4033a8"]
    BB2["Block 2\n0x4033ac\n0x4033bc"]
    BB3["Block 3\n0x4033c0\n0x4033d0"]
    BB4["Block 4\n0x4033e4\n0x4033fc"]
    BB5["Block 5\n0x4033d4\n0x4033e0"]
    BB6["Block 6\n0x4033f0\n0x4033fc"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403370 | 0x403394 | 0 | 2 |
| 1 | 0x403398 | 0x4033a8 | 1 | 2 |
| 2 | 0x4033ac | 0x4033bc | 1 | 2 |
| 3 | 0x4033c0 | 0x4033d0 | 1 | 2 |
| 4 | 0x4033e4 | 0x4033fc | 3 | 0 |
| 5 | 0x4033d4 | 0x4033e0 | 1 | 1 |
| 6 | 0x4033f0 | 0x4033fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x403370\n0x403397"]
    BB1["Block 1\n0x403398\n0x4033ab"]
    BB2["Block 2\n0x4033ac\n0x4033bf"]
    BB3["Block 3\n0x4033c0\n0x4033d3"]
    BB4["Block 4\n0x4033d4\n0x4033e3"]
    BB5["Block 5\n0x4033e4\n0x4033eb"]
    BB6["Block 6\n0x4033ec\n0x4033ef"]
    BB7["Block 7\n0x4033f0\n0x4033f3"]
    BB8["Block 8\n0x4033f4\n0x4033ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x403370 | 0x403397 | 10 |
| 1 | 0x403398 | 0x4033ab | 5 |
| 2 | 0x4033ac | 0x4033bf | 5 |
| 3 | 0x4033c0 | 0x4033d3 | 5 |
| 4 | 0x4033d4 | 0x4033e3 | 4 |
| 5 | 0x4033e4 | 0x4033eb | 2 |
| 6 | 0x4033ec | 0x4033ef | 1 |
| 7 | 0x4033f0 | 0x4033f3 | 1 |
| 8 | 0x4033f4 | 0x4033ff | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | blockName | char * |
| parameter | keyName | char * |
| parameter | def | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4030d8, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x32a550, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetConfigValueBool["GetConfigValueBool"]
    GetConfigValue_callee["GetConfigValue"]
    GetConfigValueBool -->|"call"| GetConfigValue_callee
    strcasecmp_callee["strcasecmp"]
    GetConfigValueBool -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    GetConfigValueBool -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    GetConfigValueBool -->|"call"| strcasecmp_callee
    atoi_callee["atoi"]
    GetConfigValueBool -->|"call"| atoi_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetConfigValue` | `—` | `0x4030d8` | `0x403388` | No | No |  |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4033a4` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4033b8` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4033cc` | No | Yes | strcasecmp |
| `atoi` | `<EXTERNAL>` | `0x32a550` | `0x4033d8` | No | Yes | atoi |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c550` | — | — | INDIRECTION | No | Yes |
| `0x89e238` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | GetConfigValueBool | — | WRITE | Yes | Yes |
