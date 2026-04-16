# Function: `GetKey`

> **Qualified Name:** `CShopping::GetKey`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52e3b4` |
| **Signature** | `uint32 GetKey(char * pTag, int32 section)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x52e3b4` .. `0x52e417` |

## Function Metadata

**Comment:**

shopping.cpp:127
DWARF DIE: 747877
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52e3b4
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: uint32 GetKey(char * pTag, int32 section)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * CALLEE: FindWeaponType @ 0x321af0 | CWeaponInfo
 * CALLEE: GetModelInfo @ 0x321610 | CModelInfo
 * TYPE: uint | uint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: eWeaponType | eWeaponType
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* shopping.cpp:127
   DWARF DIE: 747877
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

uint32 CShopping::GetKey(char *pTag,int32 section)

{
  uint32 uVar1;
  eWeaponType eVar2;
  uint local_14;
  
                    /* Unresolved local var: uint32 key@[???] */
  if (section - 4U < 3) {
    uVar1 = CKeyGen::GetUppercaseKey(pTag);
    pTag = (char *)(ulong)uVar1;
  }
  else if (section != 2) {
    if (section == 9) {
      eVar2 = CWeaponInfo::FindWeaponType(pTag);
      pTag = (char *)(ulong)eVar2;
    }
    else {
      local_14 = 0xffffffff;
      CModelInfo::GetModelInfo(pTag,(int32 *)&local_14);
      pTag = (char *)(ulong)local_14;
    }
  }
  return (uint32)pTag;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52e3c0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Integer subtraction |
| 1 | `0x52e3c4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 2 | `0x52e3c8` | **CBRANCH** | `` | `(ram, 0x52e3d8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3 | `0x52e3cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x52e3cc` | **INT_ZEXT** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x52e3cc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 6 | `0x52e3d4` | **BRANCH** | `` | `(ram, 0x52e40c, 1)` | Unconditional jump to target address |
| 7 | `0x52e3d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 8 | `0x52e3dc` | **CBRANCH** | `` | `(ram, 0x52e3f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x52e3e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 10 | `0x52e3e4` | **CBRANCH** | `` | `(ram, 0x52e3f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x52e3e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321af0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x52e3e8` | **INT_ZEXT** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x52e3e8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 14 | `0x52e3f0` | **BRANCH** | `` | `(ram, 0x52e40c, 1)` | Unconditional jump to target address |
| 15 | `0x52e3fc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x52e400` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 17 | `0x52e404` | **CALL** | `` | `(ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x10000040, 8)` | Direct function call |
| 18 | `0x52e404` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x52e404` | **CAST** | `(unique, 0x10000040, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 20 | `0x52e408` | **INT_ZEXT** | `(unique, 0x10000048, 8)` | `(stack, 0xffffffffffffffec, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x52e408` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 22 | `0x52e40c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x52e414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 24 | `0x52e414` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 81 | 179 | 98 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 86 | 179 | 93 |
| uVar1 | (register, 0x4000, 4) | ? | — | 28 | 145 | 117 |
| eVar2 | (register, 0x4000, 4) | ? | — | 72 | 147 | 75 |
| pTag | (register, 0x4000, 8) | ? | — | 141 | 150 | 9 |
| pTag | (register, 0x4000, 8) | ? | — | 150 | 196 | 46 |
| pTag | (register, 0x4000, 8) | ? | — | 150 | 195 | 45 |
| pTag | (register, 0x4000, 8) | ? | — | 150 | 194 | 44 |
| pTag | (register, 0x4000, 8) | ? | — | 28 | 150 | 122 |
| section | (register, 0x4008, 4) | ? | — | 14 | 64 | 50 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTag | char * | 5 |
| section | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint32 dword | (register, 0x4000, 4) |
| eVar2 | eWeaponType | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pTag | (register, 0x4000, 8) | 0x52e40c | SUBPIECE@0x52e414 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 23

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52e3b4 | — |
| block_1 | BlockNode | B1 | 0x52e3d8 | — |
| block_2 | BlockNode | B2 | 0x52e3e0 | — |
| block_3 | BlockNode | B3 | 0x52e3f8 | — |
| block_4 | BlockNode | B4 | 0x52e3e8 | — |
| block_5 | BlockNode | B5 | 0x52e3cc | — |
| block_6 | BlockNode | B6 | 0x52e40c | — |
| stmt_0 | StmtNode | assignment | 0x52e3c0 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x52e3c4 | 1 |
| expr_3 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x52e3c8 | 2 |
| expr_5 | ExprNode | None (ram, 0x52e3d8, 1), (register, 0x105, 1) | — | — |
| stmt_6 | StmtNode | call | 0x52e3cc | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x52e3cc | 4 |
| expr_9 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x52e3cc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x10000058, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x52e3d4 | 6 |
| expr_13 | ExprNode | None (ram, 0x52e40c, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x52e3d8 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x52e3dc | 8 |
| expr_17 | ExprNode | None (ram, 0x52e3f4, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x52e3e0 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x9, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x52e3e4 | 10 |
| expr_21 | ExprNode | None (ram, 0x52e3f8, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | call | 0x52e3e8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x321af0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x52e3e8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x52e3e8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x10000050, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x52e3f0 | 14 |
| expr_29 | ExprNode | None (ram, 0x52e40c, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x52e3fc | 15 |
| expr_31 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x52e400 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | call | 0x52e404 | 17 |
| expr_35 | ExprNode | None (ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x10000040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x52e404 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x53, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x52e404 | 19 |
| expr_39 | ExprNode | (unique, 0x10000040, 8) (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x52e408 | 20 |
| expr_41 | ExprNode | (unique, 0x10000048, 8) (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x52e408 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x10000048, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x52e40c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_46 | StmtNode | return | 0x52e414 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x52e414 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52e3c0 | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x4, 4) | exact |
| 1 | 0x52e3c4 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 2 | 0x52e3c8 | if ((register, 0x105, 1)) goto (ram, 0x52e3d8, 1) |  | (ram, 0x52e3d8, 1), (register, 0x105, 1) | inferred |
| 3 | 0x52e3cc | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x52e3cc | (unique, 0x10000058, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000058, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x52e3cc | (register, 0x4000, 8) = cast((unique, 0x10000058, 8)) | (register, 0x4000, 8) | (unique, 0x10000058, 8) | inferred |
| 6 | 0x52e3d4 | branch((ram, 0x52e40c, 1)) |  | (ram, 0x52e40c, 1) | inferred |
| 7 | 0x52e3d8 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 8 | 0x52e3dc | if ((register, 0x108, 1)) goto (ram, 0x52e3f4, 1) |  | (ram, 0x52e3f4, 1), (register, 0x108, 1) | inferred |
| 9 | 0x52e3e0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x9, 4) | inferred |
| 10 | 0x52e3e4 | if ((register, 0x108, 1)) goto (ram, 0x52e3f8, 1) |  | (ram, 0x52e3f8, 1), (register, 0x108, 1) | inferred |
| 11 | 0x52e3e8 | (register, 0x4000, 4) = (ram, 0x321af0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x321af0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x52e3e8 | (unique, 0x10000050, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000050, 8) | (register, 0x4000, 4) | inferred |
| 13 | 0x52e3e8 | (register, 0x4000, 8) = cast((unique, 0x10000050, 8)) | (register, 0x4000, 8) | (unique, 0x10000050, 8) | inferred |
| 14 | 0x52e3f0 | branch((ram, 0x52e40c, 1)) |  | (ram, 0x52e40c, 1) | inferred |
| 15 | 0x52e3fc | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 16 | 0x52e400 | (stack, 0xffffffffffffffec, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0xffffffff, 4) | inferred |
| 17 | 0x52e404 | (ram, 0x321610, 8)((register, 0x4000, 8), (unique, 0x10000040, 8)) |  | (ram, 0x321610, 8), (register, 0x4000, 8), (unique, 0x10000040, 8) | inferred |
| 18 | 0x52e404 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x53, 4) | inferred |
| 19 | 0x52e404 | (unique, 0x10000040, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000040, 8) | (register, 0x4008, 8) | inferred |
| 20 | 0x52e408 | (unique, 0x10000048, 8) = int_zext((stack, 0xffffffffffffffec, 4)) | (unique, 0x10000048, 8) | (stack, 0xffffffffffffffec, 4) | inferred |
| 21 | 0x52e408 | (register, 0x4000, 8) = cast((unique, 0x10000048, 8)) | (register, 0x4000, 8) | (unique, 0x10000048, 8) | inferred |
| 22 | 0x52e40c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 23 | 0x52e414 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x52e414 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x52e3b4\n0x52e3c8"]
    BB1["Block 1\n0x52e3d8\n0x52e3dc"]
    BB2["Block 2\n0x52e3e0\n0x52e3e4"]
    BB3["Block 3\n0x52e3f8\n0x52e408"]
    BB4["Block 4\n0x52e3e8\n0x52e3f0"]
    BB5["Block 5\n0x52e3cc\n0x52e3d4"]
    BB6["Block 6\n0x52e40c\n0x52e414"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52e3b4 | 0x52e3c8 | 0 | 2 |
| 1 | 0x52e3d8 | 0x52e3dc | 1 | 2 |
| 2 | 0x52e3e0 | 0x52e3e4 | 1 | 2 |
| 3 | 0x52e3f8 | 0x52e408 | 1 | 1 |
| 4 | 0x52e3e8 | 0x52e3f0 | 1 | 1 |
| 5 | 0x52e3cc | 0x52e3d4 | 1 | 1 |
| 6 | 0x52e40c | 0x52e414 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x52e3b4\n0x52e3cb"]
    BB1["Block 1\n0x52e3cc\n0x52e3d7"]
    BB2["Block 2\n0x52e3d8\n0x52e3df"]
    BB3["Block 3\n0x52e3e0\n0x52e3e7"]
    BB4["Block 4\n0x52e3e8\n0x52e3f3"]
    BB5["Block 5\n0x52e3f4\n0x52e3f7"]
    BB6["Block 6\n0x52e3f8\n0x52e40b"]
    BB7["Block 7\n0x52e40c\n0x52e417"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB7
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52e3b4 | 0x52e3cb | 6 |
| 1 | 0x52e3cc | 0x52e3d7 | 3 |
| 2 | 0x52e3d8 | 0x52e3df | 2 |
| 3 | 0x52e3e0 | 0x52e3e7 | 2 |
| 4 | 0x52e3e8 | 0x52e3f3 | 3 |
| 5 | 0x52e3f4 | 0x52e3f7 | 1 |
| 6 | 0x52e3f8 | 0x52e40b | 5 |
| 7 | 0x52e40c | 0x52e417 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTag | char * |
| parameter | section | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| call_arg | callee: (ram, 0x321af0, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetKey["GetKey"]
    GetUppercaseKey_callee["GetUppercaseKey"]
    GetKey -->|"call"| GetUppercaseKey_callee
    FindWeaponType_callee["FindWeaponType"]
    GetKey -->|"call"| FindWeaponType_callee
    GetModelInfo_callee["GetModelInfo"]
    GetKey -->|"call"| GetModelInfo_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x52e3cc` | No | Yes | GetUppercaseKey |
| `FindWeaponType` | `CWeaponInfo` | `0x321af0` | `0x52e3e8` | No | Yes | FindWeaponType |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x52e404` | No | Yes | GetModelInfo |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873210` | — | — | INDIRECTION | No | Yes |
| `0x8baf60` | — | — | DATA | No | Yes |

## Class Context: `CShopping`

```mermaid
classDiagram
    class CShopping {
        undefined ?
        SetPlayerHasBought()
        RemoveLoadedShop()
        RestoreClothesState()
        GetExtraInfo()
        RestoreVehicleMods()
    }
    note "No inheritance relations found"
```

