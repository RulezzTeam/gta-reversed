# Function: `SaveToFile`

> **Qualified Name:** `MobileSettings::SaveToFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46ac28` |
| **Signature** | `void SaveToFile(u_native fid)` |
| **Return Type** | `void` |
| **Namespace** | `MobileSettings` |
| **Class** | `MobileSettings` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x46ac28` .. `0x46ac87` |

## Function Metadata

**Comment:**

MobileSettings.cpp:433
DWARF DIE: 2efbf2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46ac28
 * Qualified namespace: MobileSettings
 * Class / struct (namespace): MobileSettings
 * Signature: void SaveToFile(u_native fid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Write @ 0x31d510 | CFileMgr
 * TYPE: long | long
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: char[4] | char[4
 */

/* MobileSettings.cpp:433
   DWARF DIE: 2efbf2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void MobileSettings::SaveToFile(u_native fid)

{
  long lVar1;
  char local_24 [4];
  
                    /* Unresolved local var: int32 numSettings@[???] */
                    /* Begin: inline void Menu_WriteSetting<int>(u_native handle, int * value, int32
                       count) */
  local_24[0] = '%';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  CFileMgr::Write(fid,local_24,4);
  lVar1 = 0x10;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???]
                       Begin: inline void Menu_WriteSetting<int>(u_native handle, int * value, int32
                       count) */
    CFileMgr::Write(fid,(char *)((long)&settings[0].name + lVar1),4);
    lVar1 = lVar1 + 0x28;
  } while (lVar1 != 0x5d8);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46ac3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x46ac48` | **PIECE** | `(stack, 0xffffffffffffffde, 2)` | `(stack, 0xffffffffffffffdf, 1), (stack, 0xffffffffffffffde, 1)` | Concatenate two values into a larger one |
| 2 | `0x46ac48` | **PIECE** | `(stack, 0xffffffffffffffdd, 3)` | `(stack, 0xffffffffffffffde, 2), (stack, 0xffffffffffffffdd, 1)` | Concatenate two values into a larger one |
| 3 | `0x46ac48` | **PIECE** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdd, 3), (stack, 0xffffffffffffffdc, 1)` | Concatenate two values into a larger one |
| 4 | `0x46ac48` | **COPY** | `(stack, 0xffffffffffffffdc, 1)` | `(const, 0x25, 1)` | Direct copy/assignment of a value |
| 5 | `0x46ac48` | **COPY** | `(stack, 0xffffffffffffffdd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x46ac48` | **COPY** | `(stack, 0xffffffffffffffde, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x46ac48` | **COPY** | `(stack, 0xffffffffffffffdf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x46ac4c` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 9 | `0x46ac4c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x46ac58` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 11 | `0x46ac5c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x46ac5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x46ac5c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x9beb38, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x46ac5c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000001a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x46ac5c` | **INT_ADD** | `(unique, 0x10000042, 8)` | `(unique, 0x1000003a, 8), (register, 0x40a0, 8)` | Integer addition |
| 16 | `0x46ac5c` | **CAST** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 17 | `0x46ac5c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 18 | `0x46ac68` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (con...` | Direct function call |
| 19 | `0x46ac68` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x46ac6c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Integer addition |
| 21 | `0x46ac70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x5d8, 8)` | Integer inequality comparison (!=) |
| 22 | `0x46ac74` | **CBRANCH** | `` | `(ram, 0x46ac5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x46ac84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 54 | 148 | 94 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 54 | 172 | 118 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 39 | 148 | 109 |
| fid | (register, 0x4000, 8) | ? | — | 35 | 50 | 15 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 154 | 175 | 21 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 154 | 156 | 2 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 155 | 156 | 1 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 155 | 156 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fid | typedef u_native ulong | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | 0x46ac5c | INT_ADD@0x46ac5c, INT_ADD@0x46ac6c |
| local_24 | (stack, 0xffffffffffffffdc, 4) | 0x46ac5c | INDIRECT@0x46ac68 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46ac28 | — |
| block_1 | BlockNode | B1 | 0x46ac5c | — |
| block_2 | BlockNode | B2 | 0x46ac78 | — |
| stmt_0 | StmtNode | assignment | 0x46ac3c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x46ac48 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffde, 2) (stack, 0xffffffffffffffdf, 1), (stack, 0xffff... | — | — |
| stmt_4 | StmtNode | assignment | 0x46ac48 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffdd, 3) (stack, 0xffffffffffffffde, 2), (stack, 0xffff... | — | — |
| stmt_6 | StmtNode | assignment | 0x46ac48 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdd, 3), (stack, 0xffff... | — | — |
| stmt_8 | StmtNode | assignment | 0x46ac48 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffdc, 1) (const, 0x25, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x46ac48 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffdd, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x46ac48 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffde, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x46ac48 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffdf, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | call | 0x46ac4c | 8 |
| expr_17 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_18 | StmtNode | assignment | 0x46ac4c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x23, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x46ac58 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x46ac5c | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x46ac5c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x46ac5c | 13 |
| expr_27 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x9beb38, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x46ac5c | 14 |
| expr_29 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000001a, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x46ac5c | 15 |
| expr_31 | ExprNode | (unique, 0x10000042, 8) (unique, 0x1000003a, 8), (register, 0x40a0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x46ac5c | 16 |
| expr_33 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000002a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x46ac5c | 17 |
| expr_35 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000042, 8) | — | — |
| stmt_36 | StmtNode | call | 0x46ac68 | 18 |
| expr_37 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (const,... | — | — |
| stmt_38 | StmtNode | assignment | 0x46ac68 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x32, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x46ac6c | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x46ac70 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x5d8, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x46ac74 | 22 |
| expr_45 | ExprNode | None (ram, 0x46ac5c, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | return | 0x46ac84 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46ac3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 1 | 0x46ac48 | (stack, 0xffffffffffffffde, 2) = piece((stack, 0xffffffffffffffdf, 1), (stack, 0xffffffffffffffde, 1)) | (stack, 0xffffffffffffffde, 2) | (stack, 0xffffffffffffffdf, 1), (stack, 0xffffffffffffffde, 1) | inferred |
| 2 | 0x46ac48 | (stack, 0xffffffffffffffdd, 3) = piece((stack, 0xffffffffffffffde, 2), (stack, 0xffffffffffffffdd, 1)) | (stack, 0xffffffffffffffdd, 3) | (stack, 0xffffffffffffffde, 2), (stack, 0xffffffffffffffdd, 1) | inferred |
| 3 | 0x46ac48 | (stack, 0xffffffffffffffdc, 4) = piece((stack, 0xffffffffffffffdd, 3), (stack, 0xffffffffffffffdc, 1)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdd, 3), (stack, 0xffffffffffffffdc, 1) | inferred |
| 4 | 0x46ac48 | (stack, 0xffffffffffffffdc, 1) = copy((const, 0x25, 1)) | (stack, 0xffffffffffffffdc, 1) | (const, 0x25, 1) | inferred |
| 5 | 0x46ac48 | (stack, 0xffffffffffffffdd, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffdd, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x46ac48 | (stack, 0xffffffffffffffde, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffde, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x46ac48 | (stack, 0xffffffffffffffdf, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffdf, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x46ac4c | (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 9 | 0x46ac4c | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x23, 4) | inferred |
| 10 | 0x46ac58 | (register, 0x40a0, 8) = copy((const, 0x10, 8)) | (register, 0x40a0, 8) | (const, 0x10, 8) | inferred |
| 11 | 0x46ac5c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x46ac5c | (stack, 0xffffffffffffffdc, 4) = phi((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffdc, 4) | inferred |
| 13 | 0x46ac5c | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x9beb38, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x9beb38, 8) | inferred |
| 14 | 0x46ac5c | (unique, 0x1000002a, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0x1000001a, 8), (const, 0x0, 8) | inferred |
| 15 | 0x46ac5c | (unique, 0x10000042, 8) = (unique, 0x1000003a, 8) + (register, 0x40a0, 8) | (unique, 0x10000042, 8) | (unique, 0x1000003a, 8), (register, 0x40a0, 8) | exact |
| 16 | 0x46ac5c | (unique, 0x1000003a, 8) = cast((unique, 0x1000002a, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000002a, 8) | inferred |
| 17 | 0x46ac5c | (unique, 0x24100, 8) = cast((unique, 0x10000042, 8)) | (unique, 0x24100, 8) | (unique, 0x10000042, 8) | inferred |
| 18 | 0x46ac68 | (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x4, 4)) |  | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (c... | inferred |
| 19 | 0x46ac68 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x32, 4) | inferred |
| 20 | 0x46ac6c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | exact |
| 21 | 0x46ac70 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x5d8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x5d8, 8) | inferred |
| 22 | 0x46ac74 | if ((register, 0x108, 1)) goto (ram, 0x46ac5c, 1) |  | (ram, 0x46ac5c, 1), (register, 0x108, 1) | inferred |
| 23 | 0x46ac84 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x46ac28\n0x46ac58"]
    BB1["Block 1\n0x46ac5c\n0x46ac74"]
    BB2["Block 2\n0x46ac78\n0x46ac84"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46ac28 | 0x46ac58 | 0 | 1 |
| 1 | 0x46ac5c | 0x46ac74 | 2 | 2 |
| 2 | 0x46ac78 | 0x46ac84 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x46ac28\n0x46ac5b"]
    BB1["Block 1\n0x46ac5c\n0x46ac77"]
    BB2["Block 2\n0x46ac78\n0x46ac87"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46ac28 | 0x46ac5b | 13 |
| 1 | 0x46ac5c | 0x46ac77 | 7 |
| 2 | 0x46ac78 | 0x46ac87 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fid | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SaveToFile["SaveToFile"]
    SaveToFile_caller["SaveToFile"]
    SaveToFile_caller --> SaveToFile
    Write_callee["Write"]
    SaveToFile -->|"call"| Write_callee
    Write_callee["Write"]
    SaveToFile -->|"call"| Write_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveToFile` | `MobileSettings` | `0x32a350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Write` | `CFileMgr` | `0x31d510` | `0x46ac4c` | No | Yes | Write |
| `Write` | `CFileMgr` | `0x31d510` | `0x46ac68` | No | Yes | Write |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946258` | — | — | DATA | No | Yes |
| `0x32a35c` | MobileSettings::SaveToFile | MobileSettings | COMPUTED_CALL | Yes | Yes |
| `0x86f078` | — | — | INDIRECTION | No | Yes |
| `0x8a96a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | MobileSettings::SaveToFile | MobileSettings | WRITE | Yes | Yes |

## Class Context: `MobileSettings`

```mermaid
classDiagram
    class MobileSettings {
        undefined ?
        IsFreeAimMode()
        IsLockOnMode()
        GetMaxResWidth()
        LoadFromFile()
        SaveToFile()
    }
    note "No inheritance relations found"
```

