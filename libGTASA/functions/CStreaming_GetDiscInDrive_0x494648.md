# Function: `GetDiscInDrive`

> **Qualified Name:** `CStreaming::GetDiscInDrive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x494648` |
| **Signature** | `int32 GetDiscInDrive(void)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x494648` .. `0x4946db` |

## Function Metadata

**Comment:**

streaming.cpp:916
DWARF DIE: 48732b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x494648
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: int32 GetDiscInDrive(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CdStreamGetStatus @ 0x32ad40 | (global)
 * CALLEE: CdStreamSync @ 0x31db10 | (global)
 * CALLEE: ProcessLoadingChannel @ 0x494338 | CStreaming
 * CALLEE: CdStreamRead @ 0x323c20 | (global)
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* streaming.cpp:916
   DWARF DIE: 48732b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CStreaming::GetDiscInDrive(void)

{
  int iVar1;
  int32 iVar2;
  
                    /* Unresolved local var: int32 status@[???] */
  iVar1 = CdStreamGetStatus(0);
  if (ms_channel[0].status == STATUS_LOADING) {
    CdStreamSync(0);
    ProcessLoadingChannel(0);
  }
  if (ms_channel[0].status == STATUS_LOADING_LARGEFILE) {
    ProcessLoadingChannel(0);
  }
  if (iVar1 == 0) {
    CdStreamRead(0,ms_pStreamingBuffer[0],0,1);
    iVar2 = 0;
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x494658` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ad40, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x494658` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x494658` | **INDIRECT** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x49466c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72b20, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 4 | `0x494670` | **CBRANCH** | `` | `(ram, 0x494688, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x494680` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 6 | `0x494684` | **BRANCH** | `` | `(ram, 0x4946d0, 1)` | Unconditional jump to target address |
| 7 | `0x49468c` | **CALL** | `` | `(ram, 0x31db10, 8), (const, 0x0, 4)` | Direct function call |
| 8 | `0x49468c` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x49468c` | **INDIRECT** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x494694` | **CALL** | `` | `(ram, 0x494338, 8), (const, 0x0, 4)` | Direct function call |
| 11 | `0x494694` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x494694` | **INDIRECT** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x49469c` | **INT_EQUAL** | `(unique, 0x1000003e, 1)` | `(unique, 0x1000003f, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 14 | `0x4946a0` | **CBRANCH** | `` | `(ram, 0x49467c, 1), (unique, 0x1000003e, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4946a0` | **MULTIEQUAL** | `(unique, 0x1000003f, 4)` | `(ram, 0xa72b20, 4), (ram, 0xa72b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4946a0` | **MULTIEQUAL** | `(unique, 0x10000043, 8)` | `(ram, 0xa72bd8, 8), (ram, 0xa72bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4946a8` | **CALL** | `` | `(ram, 0x494338, 8), (const, 0x0, 4)` | Direct function call |
| 18 | `0x4946a8` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(unique, 0x1000003f, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4946a8` | **INDIRECT** | `(ram, 0xa72bd8, 8)` | `(unique, 0x10000043, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4946ac` | **INT_EQUAL** | `(unique, 0x1000003c, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x4946ac` | **CBRANCH** | `` | `(ram, 0x494680, 1), (unique, 0x1000003c, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4946ac` | **MULTIEQUAL** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (unique, 0x1000003f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4946ac` | **MULTIEQUAL** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8), (unique, 0x10000043, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4946c8` | **CALL** | `` | `(ram, 0x323c20, 8), (const, 0x0, 4), (ram, 0xa72bd8, 8), (const, 0x0,...` | Direct function call |
| 25 | `0x4946c8` | **INDIRECT** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4946c8` | **INDIRECT** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4946cc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x4946d0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4946d0` | **MULTIEQUAL** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4), (ram, 0xa72b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4946d0` | **MULTIEQUAL** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8), (ram, 0xa72bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4946d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 32 | `0x4946d8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 33 | `0x4946d8` | **COPY** | `(ram, 0xa72b20, 4)` | `(ram, 0xa72b20, 4)` | Direct copy/assignment of a value |
| 34 | `0x4946d8` | **COPY** | `(ram, 0xa72bd8, 8)` | `(ram, 0xa72bd8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 22 | 89 | 67 |
| iVar2 | (register, 0x4000, 4) | ? | — | 260 | 362 | 102 |
| iVar2 | (register, 0x4000, 4) | ? | — | 362 | 363 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 361 | 362 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | 0x4946d0 | COPY@0x4946d8 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x494648 | — |
| block_1 | BlockNode | B1 | 0x494688 | — |
| block_2 | BlockNode | B2 | 0x4946a0 | — |
| block_3 | BlockNode | B3 | 0x4946a4 | — |
| block_4 | BlockNode | B4 | 0x4946ac | — |
| block_5 | BlockNode | B5 | 0x4946b0 | — |
| block_6 | BlockNode | B6 | 0x494680 | — |
| block_7 | BlockNode | B7 | 0x4946d0 | — |
| stmt_0 | StmtNode | call | 0x494658 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32ad40, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x494658 | 1 |
| expr_3 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x494658 | 2 |
| expr_5 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8), (const, 0x16, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x49466c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (ram, 0xa72b20, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x494670 | 4 |
| expr_9 | ExprNode | None (ram, 0x494688, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x494680 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x494684 | 6 |
| expr_13 | ExprNode | None (ram, 0x4946d0, 1) | — | — |
| stmt_14 | StmtNode | call | 0x49468c | 7 |
| expr_15 | ExprNode | None (ram, 0x31db10, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x49468c | 8 |
| expr_17 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0x5e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x49468c | 9 |
| expr_19 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8), (const, 0x5e, 4) | — | — |
| stmt_20 | StmtNode | call | 0x494694 | 10 |
| expr_21 | ExprNode | None (ram, 0x494338, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x494694 | 11 |
| expr_23 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0x62, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x494694 | 12 |
| expr_25 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8), (const, 0x62, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x49469c | 13 |
| expr_27 | ExprNode | (unique, 0x1000003e, 1) (unique, 0x1000003f, 4), (const, 0x2, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4946a0 | 14 |
| expr_29 | ExprNode | None (ram, 0x49467c, 1), (unique, 0x1000003e, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4946a0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003f, 4) (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4946a0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000043, 8) (ram, 0xa72bd8, 8), (ram, 0xa72bd8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x4946a8 | 17 |
| expr_35 | ExprNode | None (ram, 0x494338, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4946a8 | 18 |
| expr_37 | ExprNode | (ram, 0xa72b20, 4) (unique, 0x1000003f, 4), (const, 0x58, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4946a8 | 19 |
| expr_39 | ExprNode | (ram, 0xa72bd8, 8) (unique, 0x10000043, 8), (const, 0x58, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4946ac | 20 |
| expr_41 | ExprNode | (unique, 0x1000003c, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4946ac | 21 |
| expr_43 | ExprNode | None (ram, 0x494680, 1), (unique, 0x1000003c, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4946ac | 22 |
| expr_45 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (unique, 0x1000003f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4946ac | 23 |
| expr_47 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8), (unique, 0x10000043, 8) | — | — |
| stmt_48 | StmtNode | call | 0x4946c8 | 24 |
| expr_49 | ExprNode | None (ram, 0x323c20, 8), (const, 0x0, 4), (ram, 0xa72bd8, 8), (const, 0x0, 4)... | — | — |
| stmt_50 | StmtNode | assignment | 0x4946c8 | 25 |
| expr_51 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (const, 0x52, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4946c8 | 26 |
| expr_53 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8), (const, 0x52, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4946cc | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4946d0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4946d0 | 29 |
| expr_59 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4946d0 | 30 |
| expr_61 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8), (ram, 0xa72bd8, 8) | — | — |
| stmt_62 | StmtNode | return | 0x4946d8 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4946d8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4946d8 | 33 |
| expr_67 | ExprNode | (ram, 0xa72b20, 4) (ram, 0xa72b20, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4946d8 | 34 |
| expr_69 | ExprNode | (ram, 0xa72bd8, 8) (ram, 0xa72bd8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x494658 | (register, 0x4000, 4) = (ram, 0x32ad40, 8)((const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x32ad40, 8), (const, 0x0, 4) | inferred |
| 1 | 0x494658 | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0x16, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0x16, 4) | inferred |
| 2 | 0x494658 | (ram, 0xa72bd8, 8) = indirect((ram, 0xa72bd8, 8), (const, 0x16, 4)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8), (const, 0x16, 4) | inferred |
| 3 | 0x49466c | (register, 0x108, 1) = int_equal((ram, 0xa72b20, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0xa72b20, 4), (const, 0x1, 4) | inferred |
| 4 | 0x494670 | if ((register, 0x108, 1)) goto (ram, 0x494688, 1) |  | (ram, 0x494688, 1), (register, 0x108, 1) | inferred |
| 5 | 0x494680 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 6 | 0x494684 | branch((ram, 0x4946d0, 1)) |  | (ram, 0x4946d0, 1) | inferred |
| 7 | 0x49468c | (ram, 0x31db10, 8)((const, 0x0, 4)) |  | (ram, 0x31db10, 8), (const, 0x0, 4) | inferred |
| 8 | 0x49468c | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0x5e, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0x5e, 4) | inferred |
| 9 | 0x49468c | (ram, 0xa72bd8, 8) = indirect((ram, 0xa72bd8, 8), (const, 0x5e, 4)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8), (const, 0x5e, 4) | inferred |
| 10 | 0x494694 | (ram, 0x494338, 8)((const, 0x0, 4)) |  | (ram, 0x494338, 8), (const, 0x0, 4) | inferred |
| 11 | 0x494694 | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0x62, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0x62, 4) | inferred |
| 12 | 0x494694 | (ram, 0xa72bd8, 8) = indirect((ram, 0xa72bd8, 8), (const, 0x62, 4)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8), (const, 0x62, 4) | inferred |
| 13 | 0x49469c | (unique, 0x1000003e, 1) = int_equal((unique, 0x1000003f, 4), (const, 0x2, 4)) | (unique, 0x1000003e, 1) | (unique, 0x1000003f, 4), (const, 0x2, 4) | inferred |
| 14 | 0x4946a0 | if ((unique, 0x1000003e, 1)) goto (ram, 0x49467c, 1) |  | (ram, 0x49467c, 1), (unique, 0x1000003e, 1) | inferred |
| 15 | 0x4946a0 | (unique, 0x1000003f, 4) = phi((ram, 0xa72b20, 4), (ram, 0xa72b20, 4)) | (unique, 0x1000003f, 4) | (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | inferred |
| 16 | 0x4946a0 | (unique, 0x10000043, 8) = phi((ram, 0xa72bd8, 8), (ram, 0xa72bd8, 8)) | (unique, 0x10000043, 8) | (ram, 0xa72bd8, 8), (ram, 0xa72bd8, 8) | inferred |
| 17 | 0x4946a8 | (ram, 0x494338, 8)((const, 0x0, 4)) |  | (ram, 0x494338, 8), (const, 0x0, 4) | inferred |
| 18 | 0x4946a8 | (ram, 0xa72b20, 4) = indirect((unique, 0x1000003f, 4), (const, 0x58, 4)) | (ram, 0xa72b20, 4) | (unique, 0x1000003f, 4), (const, 0x58, 4) | inferred |
| 19 | 0x4946a8 | (ram, 0xa72bd8, 8) = indirect((unique, 0x10000043, 8), (const, 0x58, 4)) | (ram, 0xa72bd8, 8) | (unique, 0x10000043, 8), (const, 0x58, 4) | inferred |
| 20 | 0x4946ac | (unique, 0x1000003c, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x1000003c, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 21 | 0x4946ac | if ((unique, 0x1000003c, 1)) goto (ram, 0x494680, 1) |  | (ram, 0x494680, 1), (unique, 0x1000003c, 1) | inferred |
| 22 | 0x4946ac | (ram, 0xa72b20, 4) = phi((ram, 0xa72b20, 4), (unique, 0x1000003f, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (unique, 0x1000003f, 4) | inferred |
| 23 | 0x4946ac | (ram, 0xa72bd8, 8) = phi((ram, 0xa72bd8, 8), (unique, 0x10000043, 8)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8), (unique, 0x10000043, 8) | inferred |
| 24 | 0x4946c8 | (ram, 0x323c20, 8)((const, 0x0, 4), (ram, 0xa72bd8, 8), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x323c20, 8), (const, 0x0, 4), (ram, 0xa72bd8, 8), (const, 0x... | inferred |
| 25 | 0x4946c8 | (ram, 0xa72b20, 4) = indirect((ram, 0xa72b20, 4), (const, 0x52, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (const, 0x52, 4) | inferred |
| 26 | 0x4946c8 | (ram, 0xa72bd8, 8) = indirect((ram, 0xa72bd8, 8), (const, 0x52, 4)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8), (const, 0x52, 4) | inferred |
| 27 | 0x4946cc | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x4946d0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 29 | 0x4946d0 | (ram, 0xa72b20, 4) = phi((ram, 0xa72b20, 4), (ram, 0xa72b20, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4), (ram, 0xa72b20, 4) | inferred |
| 30 | 0x4946d0 | (ram, 0xa72bd8, 8) = phi((ram, 0xa72bd8, 8), (ram, 0xa72bd8, 8)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8), (ram, 0xa72bd8, 8) | inferred |
| 31 | 0x4946d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 32 | 0x4946d8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 33 | 0x4946d8 | (ram, 0xa72b20, 4) = copy((ram, 0xa72b20, 4)) | (ram, 0xa72b20, 4) | (ram, 0xa72b20, 4) | inferred |
| 34 | 0x4946d8 | (ram, 0xa72bd8, 8) = copy((ram, 0xa72bd8, 8)) | (ram, 0xa72bd8, 8) | (ram, 0xa72bd8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x494648\n0x494670"]
    BB1["Block 1\n0x494688\n0x4946a0"]
    BB2["Block 2\n0x4946a0\n0x4946a0"]
    BB3["Block 3\n0x4946a4\n0x4946ac"]
    BB4["Block 4\n0x4946ac\n0x4946ac"]
    BB5["Block 5\n0x4946b0\n0x4946cc"]
    BB6["Block 6\n0x494680\n0x494684"]
    BB7["Block 7\n0x4946d0\n0x4946d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x494648 | 0x494670 | 0 | 2 |
| 1 | 0x494688 | 0x4946a0 | 1 | 1 |
| 2 | 0x4946a0 | 0x4946a0 | 2 | 2 |
| 3 | 0x4946a4 | 0x4946ac | 1 | 1 |
| 4 | 0x4946ac | 0x4946ac | 2 | 2 |
| 5 | 0x4946b0 | 0x4946cc | 1 | 1 |
| 6 | 0x494680 | 0x494684 | 1 | 1 |
| 7 | 0x4946d0 | 0x4946d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x494648\n0x494673"]
    BB1["Block 1\n0x494674\n0x49467b"]
    BB2["Block 2\n0x49467c\n0x49467f"]
    BB3["Block 3\n0x494680\n0x494687"]
    BB4["Block 4\n0x494688\n0x4946a3"]
    BB5["Block 5\n0x4946a4\n0x4946af"]
    BB6["Block 6\n0x4946b0\n0x4946cf"]
    BB7["Block 7\n0x4946d0\n0x4946db"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x494648 | 0x494673 | 11 |
| 1 | 0x494674 | 0x49467b | 2 |
| 2 | 0x49467c | 0x49467f | 1 |
| 3 | 0x494680 | 0x494687 | 2 |
| 4 | 0x494688 | 0x4946a3 | 7 |
| 5 | 0x4946a4 | 0x4946af | 3 |
| 6 | 0x4946b0 | 0x4946cf | 8 |
| 7 | 0x4946d0 | 0x4946db | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ad40, 8) |
| call_arg | callee: (ram, 0x31db10, 8) |
| call_arg | callee: (ram, 0x494338, 8) |
| call_arg | callee: (ram, 0x494338, 8) |
| call_arg | callee: (ram, 0x323c20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetDiscInDrive["GetDiscInDrive"]
    CdStreamGetStatus_callee["CdStreamGetStatus"]
    GetDiscInDrive -->|"call"| CdStreamGetStatus_callee
    CdStreamSync_callee["CdStreamSync"]
    GetDiscInDrive -->|"call"| CdStreamSync_callee
    ProcessLoadingChannel_callee["ProcessLoadingChannel"]
    GetDiscInDrive -->|"call"| ProcessLoadingChannel_callee
    ProcessLoadingChannel_callee["ProcessLoadingChannel"]
    GetDiscInDrive -->|"call"| ProcessLoadingChannel_callee
    CdStreamRead_callee["CdStreamRead"]
    GetDiscInDrive -->|"call"| CdStreamRead_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CdStreamGetStatus` | `—` | `0x32ad40` | `0x494658` | No | Yes | CdStreamGetStatus |
| `CdStreamSync` | `—` | `0x31db10` | `0x49468c` | No | Yes | CdStreamSync |
| `ProcessLoadingChannel` | `CStreaming` | `0x494338` | `0x494694` | No | No |  |
| `ProcessLoadingChannel` | `CStreaming` | `0x494338` | `0x4946a8` | No | No |  |
| `CdStreamRead` | `—` | `0x323c20` | `0x4946c8` | No | Yes | CdStreamRead |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870a40` | — | — | INDIRECTION | No | Yes |
| `0x8b0020` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CStreaming::GetDiscInDrive | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

