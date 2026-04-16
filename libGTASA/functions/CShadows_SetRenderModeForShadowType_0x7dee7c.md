# Function: `SetRenderModeForShadowType`

> **Qualified Name:** `CShadows::SetRenderModeForShadowType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dee7c` |
| **Signature** | `void SetRenderModeForShadowType(UInt8 ShadowType)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x7dee7c` .. `0x7def0f` |

## Function Metadata

**Comment:**

Shadows.cpp:1497
DWARF DIE: 127dce0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dee7c
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void SetRenderModeForShadowType(UInt8 ShadowType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * TYPE: uint | uint
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* Shadows.cpp:1497
   DWARF DIE: 127dce0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShadows::SetRenderModeForShadowType(UInt8 ShadowType)

{
  uint uVar1;
  
  if (ShadowType < 9) {
    uVar1 = (uint)ShadowType;
    if ((1 << (ulong)(uVar1 & 0x1f) & 0x172U) != 0) {
      RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x5);
      RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x6);
      return;
    }
    if (uVar1 == 2) {
      RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x2);
      RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
      return;
    }
    if (uVar1 == 3) {
      RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x1);
      RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x4);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dee8c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 1), (const, 0x9, 1)` | Unsigned integer less-than (<) |
| 1 | `0x7dee8c` | **CBRANCH** | `` | `(ram, 0x7def08, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7dee94` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3 | `0x7dee94` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x7dee94` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 5 | `0x7dee94` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x7dee9c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x172, 4)` | Bitwise AND |
| 7 | `0x7deea0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x7deea0` | **CBRANCH** | `` | `(ram, 0x7deec0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7deeac` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8)` | Direct function call |
| 10 | `0x7deebc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8)` | Direct function call |
| 11 | `0x7deebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x7deec0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 13 | `0x7deec4` | **CBRANCH** | `` | `(ram, 0x7deeec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7deec8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 15 | `0x7deecc` | **CBRANCH** | `` | `(ram, 0x7def08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7deed8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x1, 8)` | Direct function call |
| 17 | `0x7deee8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x4, 8)` | Direct function call |
| 18 | `0x7deee8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x7deef4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8)` | Direct function call |
| 20 | `0x7def04` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 21 | `0x7def04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x7def0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 4) | ? | — | 23 | 241 | 218 |
| ShadowType | (register, 0x4000, 1) | ? | — | 20 | 241 | 221 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ShadowType | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dee7c | — |
| block_1 | BlockNode | B1 | 0x7dee90 | — |
| block_2 | BlockNode | B2 | 0x7deec0 | — |
| block_3 | BlockNode | B3 | 0x7deeec | — |
| block_4 | BlockNode | B4 | 0x7deec8 | — |
| block_5 | BlockNode | B5 | 0x7def08 | — |
| block_6 | BlockNode | B6 | 0x7deed0 | — |
| block_7 | BlockNode | B7 | 0x7deea4 | — |
| stmt_0 | StmtNode | assignment | 0x7dee8c | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 1), (const, 0x9, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x7dee8c | 1 |
| expr_3 | ExprNode | None (ram, 0x7def08, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7dee94 | 2 |
| expr_5 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7dee94 | 3 |
| expr_7 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7dee94 | 4 |
| expr_9 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7dee94 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7dee9c | 6 |
| expr_13 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x172, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7deea0 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7deea0 | 8 |
| expr_17 | ExprNode | None (ram, 0x7deec0, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x7deeac | 9 |
| expr_19 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | — | — |
| stmt_20 | StmtNode | call | 0x7deebc | 10 |
| expr_21 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | — | — |
| stmt_22 | StmtNode | return | 0x7deebc | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7deec0 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7deec4 | 13 |
| expr_27 | ExprNode | None (ram, 0x7deeec, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7deec8 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7deecc | 15 |
| expr_31 | ExprNode | None (ram, 0x7def08, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | call | 0x7deed8 | 16 |
| expr_33 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | call | 0x7deee8 | 17 |
| expr_35 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | return | 0x7deee8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x7deef4 | 19 |
| expr_39 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | — | — |
| stmt_40 | StmtNode | call | 0x7def04 | 20 |
| expr_41 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | — | — |
| stmt_42 | StmtNode | return | 0x7def04 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | return | 0x7def0c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dee8c | (unique, 0x1d00, 1) = int_less((register, 0x4000, 1), (const, 0x9, 1)) | (unique, 0x1d00, 1) | (register, 0x4000, 1), (const, 0x9, 1) | inferred |
| 1 | 0x7dee8c | if ((unique, 0x1d00, 1)) goto (ram, 0x7def08, 1) |  | (ram, 0x7def08, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x7dee94 | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 3 | 0x7dee94 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 4 | 0x7dee94 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 5 | 0x7dee94 | (register, 0x4040, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4040, 4) | (register, 0x4000, 1) | inferred |
| 6 | 0x7dee9c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x172, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x172, 4) | inferred |
| 7 | 0x7deea0 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 8 | 0x7deea0 | if ((unique, 0x31500, 1)) goto (ram, 0x7deec0, 1) |  | (ram, 0x7deec0, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x7deeac | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x5, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x5, 8) | inferred |
| 10 | 0x7deebc | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x6, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x6, 8) | inferred |
| 11 | 0x7deebc | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x7deec0 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 13 | 0x7deec4 | if ((register, 0x108, 1)) goto (ram, 0x7deeec, 1) |  | (ram, 0x7deeec, 1), (register, 0x108, 1) | inferred |
| 14 | 0x7deec8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 15 | 0x7deecc | if ((register, 0x108, 1)) goto (ram, 0x7def08, 1) |  | (ram, 0x7def08, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7deed8 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x1, 8) | inferred |
| 17 | 0x7deee8 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x4, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x4, 8) | inferred |
| 18 | 0x7deee8 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x7deef4 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | inferred |
| 20 | 0x7def04 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | inferred |
| 21 | 0x7def04 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x7def0c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7dee7c\n0x7dee8c"]
    BB1["Block 1\n0x7dee90\n0x7deea0"]
    BB2["Block 2\n0x7deec0\n0x7deec4"]
    BB3["Block 3\n0x7deeec\n0x7def04"]
    BB4["Block 4\n0x7deec8\n0x7deecc"]
    BB5["Block 5\n0x7def08\n0x7def0c"]
    BB6["Block 6\n0x7deed0\n0x7deee8"]
    BB7["Block 7\n0x7deea4\n0x7deebc"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dee7c | 0x7dee8c | 0 | 2 |
| 1 | 0x7dee90 | 0x7deea0 | 1 | 2 |
| 2 | 0x7deec0 | 0x7deec4 | 1 | 2 |
| 3 | 0x7deeec | 0x7def04 | 1 | 0 |
| 4 | 0x7deec8 | 0x7deecc | 1 | 2 |
| 5 | 0x7def08 | 0x7def0c | 2 | 0 |
| 6 | 0x7deed0 | 0x7deee8 | 1 | 0 |
| 7 | 0x7deea4 | 0x7deebc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7dee7c\n0x7dee8f"]
    BB1["Block 1\n0x7dee90\n0x7deea3"]
    BB2["Block 2\n0x7deea4\n0x7deebf"]
    BB3["Block 3\n0x7deec0\n0x7deec7"]
    BB4["Block 4\n0x7deec8\n0x7deecf"]
    BB5["Block 5\n0x7deed0\n0x7deeeb"]
    BB6["Block 6\n0x7deeec\n0x7def07"]
    BB7["Block 7\n0x7def08\n0x7def0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dee7c | 0x7dee8f | 5 |
| 1 | 0x7dee90 | 0x7deea3 | 5 |
| 2 | 0x7deea4 | 0x7deebf | 7 |
| 3 | 0x7deec0 | 0x7deec7 | 2 |
| 4 | 0x7deec8 | 0x7deecf | 2 |
| 5 | 0x7deed0 | 0x7deeeb | 7 |
| 6 | 0x7deeec | 0x7def07 | 7 |
| 7 | 0x7def08 | 0x7def0f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 4 | 6 |
| 1 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ShadowType | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRenderModeForShadowType["SetRenderModeForShadowType"]
    RenderStoredShadows_caller["RenderStoredShadows"]
    RenderStoredShadows_caller --> SetRenderModeForShadowType
    RenderStaticShadows_caller["RenderStaticShadows"]
    RenderStaticShadows_caller --> SetRenderModeForShadowType
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetRenderModeForShadowType -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetRenderModeForShadowType -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetRenderModeForShadowType -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetRenderModeForShadowType -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetRenderModeForShadowType -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetRenderModeForShadowType -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderStoredShadows` | `CShadows` | `0x7def10` |
| `RenderStaticShadows` | `CShadows` | `0x7dfc60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7deeac` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7deebc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7deed8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7deee8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7deef4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7def04` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886a38` | — | — | INDIRECTION | No | Yes |
| `0x90bad8` | — | — | DATA | No | Yes |
| `0x7df128` | CShadows::RenderStoredShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dfe40` | CShadows::RenderStaticShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CShadows::SetRenderModeForShadowType | CShadows | WRITE | Yes | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

