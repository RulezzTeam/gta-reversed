# Function: `Shutdown`

> **Qualified Name:** `CFont::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cc824` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x7cc824` .. `0x7cc897` |

## Function Metadata

**Comment:**

font.cpp:823
DWARF DIE: 122f631
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cc824
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Delete @ 0x32cd50 | CSprite2d
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: RemoveTxdSlot @ 0x326f90 | CTxdStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* font.cpp:823
   DWARF DIE: 122f631
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFont::Shutdown(void)

{
  int32 iVar1;
  
                    /* Unresolved local var: int32 fontTxdId@[???] */
  CSprite2d::Delete(Sprite);
  CSprite2d::Delete(Sprite + 1);
  iVar1 = CTxdStore::FindTxdSlot("fonts");
  CTxdStore::RemoveTxdSlot(iVar1);
                    /* Begin: lexical_block_0
                       Unresolved local var: uint8 c@[???] */
  CSprite2d::Delete(PS2Sprite + 1);
  CSprite2d::Delete(PS2Sprite + 2);
  CSprite2d::Delete(PS2Sprite + 3);
  CSprite2d::Delete(PS2Sprite + 4);
  iVar1 = CTxdStore::FindTxdSlot("ps2btns");
  CTxdStore::RemoveTxdSlot(iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cc83c` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x1000006a, 8)` | Direct function call |
| 1 | `0x7cc83c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xdcc398, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7cc844` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x1000007a, 8)` | Direct function call |
| 3 | `0x7cc844` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0xdcc398, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7cc844` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000072, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7cc850` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x10000062, 8)` | Direct function call |
| 6 | `0x7cc850` | **COPY** | `(unique, 0x10000062, 8)` | `(const, 0x8645d2, 8)` | Direct copy/assignment of a value |
| 7 | `0x7cc854` | **CALL** | `` | `(ram, 0x326f90, 8), (register, 0x4000, 4)` | Direct function call |
| 8 | `0x7cc864` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x1000008a, 8)` | Direct function call |
| 9 | `0x7cc864` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7cc864` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7cc86c` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x1000009a, 8)` | Direct function call |
| 12 | `0x7cc86c` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7cc86c` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7cc874` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x100000aa, 8)` | Direct function call |
| 15 | `0x7cc874` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7cc874` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7cc87c` | **CALL** | `` | `(ram, 0x32cd50, 8), (unique, 0x100000ba, 8)` | Direct function call |
| 18 | `0x7cc87c` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0xdcc3b0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7cc87c` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7cc888` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x1000005a, 8)` | Direct function call |
| 21 | `0x7cc888` | **COPY** | `(unique, 0x1000005a, 8)` | `(const, 0x859aa2, 8)` | Direct copy/assignment of a value |
| 22 | `0x7cc894` | **CALL** | `` | `(ram, 0x326f90, 8), (register, 0x4000, 4)` | Direct function call |
| 23 | `0x7cc894` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 40 | 42 | 2 |
| iVar1 | (register, 0x4000, 4) | ? | — | 91 | 101 | 10 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cc824 | — |
| stmt_0 | StmtNode | call | 0x7cc83c | 0 |
| expr_1 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x1000006a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cc83c | 1 |
| expr_3 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0xdcc398, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7cc844 | 2 |
| expr_5 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x1000007a, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7cc844 | 3 |
| expr_7 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0xdcc398, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cc844 | 4 |
| expr_9 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000072, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_10 | StmtNode | call | 0x7cc850 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x10000062, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7cc850 | 6 |
| expr_13 | ExprNode | (unique, 0x10000062, 8) (const, 0x8645d2, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7cc854 | 7 |
| expr_15 | ExprNode | None (ram, 0x326f90, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | call | 0x7cc864 | 8 |
| expr_17 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7cc864 | 9 |
| expr_19 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cc864 | 10 |
| expr_21 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_22 | StmtNode | call | 0x7cc86c | 11 |
| expr_23 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x1000009a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7cc86c | 12 |
| expr_25 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7cc86c | 13 |
| expr_27 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (const, 0x2, 8), (const, 0x8... | — | — |
| stmt_28 | StmtNode | call | 0x7cc874 | 14 |
| expr_29 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x100000aa, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7cc874 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7cc874 | 16 |
| expr_33 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_34 | StmtNode | call | 0x7cc87c | 17 |
| expr_35 | ExprNode | None (ram, 0x32cd50, 8), (unique, 0x100000ba, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7cc87c | 18 |
| expr_37 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0xdcc3b0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7cc87c | 19 |
| expr_39 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x4, 8), (const, 0x8... | — | — |
| stmt_40 | StmtNode | call | 0x7cc888 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7cc888 | 21 |
| expr_43 | ExprNode | (unique, 0x1000005a, 8) (const, 0x859aa2, 8) | — | — |
| stmt_44 | StmtNode | call | 0x7cc894 | 22 |
| expr_45 | ExprNode | None (ram, 0x326f90, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | return | 0x7cc894 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cc83c | (ram, 0x32cd50, 8)((unique, 0x1000006a, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x1000006a, 8) | inferred |
| 1 | 0x7cc83c | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc398, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xdcc398, 8) | inferred |
| 2 | 0x7cc844 | (ram, 0x32cd50, 8)((unique, 0x1000007a, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x1000007a, 8) | inferred |
| 3 | 0x7cc844 | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc398, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0xdcc398, 8) | inferred |
| 4 | 0x7cc844 | (unique, 0x1000007a, 8) = ptradd((unique, 0x10000072, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000072, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 5 | 0x7cc850 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x10000062, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x10000062, 8) | inferred |
| 6 | 0x7cc850 | (unique, 0x10000062, 8) = copy((const, 0x8645d2, 8)) | (unique, 0x10000062, 8) | (const, 0x8645d2, 8) | inferred |
| 7 | 0x7cc854 | (ram, 0x326f90, 8)((register, 0x4000, 4)) |  | (ram, 0x326f90, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x7cc864 | (ram, 0x32cd50, 8)((unique, 0x1000008a, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x1000008a, 8) | inferred |
| 9 | 0x7cc864 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 10 | 0x7cc864 | (unique, 0x1000008a, 8) = ptradd((unique, 0x10000082, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 11 | 0x7cc86c | (ram, 0x32cd50, 8)((unique, 0x1000009a, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x1000009a, 8) | inferred |
| 12 | 0x7cc86c | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 13 | 0x7cc86c | (unique, 0x1000009a, 8) = ptradd((unique, 0x10000092, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 14 | 0x7cc874 | (ram, 0x32cd50, 8)((unique, 0x100000aa, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x100000aa, 8) | inferred |
| 15 | 0x7cc874 | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 16 | 0x7cc874 | (unique, 0x100000aa, 8) = ptradd((unique, 0x100000a2, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 17 | 0x7cc87c | (ram, 0x32cd50, 8)((unique, 0x100000ba, 8)) |  | (ram, 0x32cd50, 8), (unique, 0x100000ba, 8) | inferred |
| 18 | 0x7cc87c | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0xdcc3b0, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0xdcc3b0, 8) | inferred |
| 19 | 0x7cc87c | (unique, 0x100000ba, 8) = ptradd((unique, 0x100000b2, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 20 | 0x7cc888 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x1000005a, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x1000005a, 8) | inferred |
| 21 | 0x7cc888 | (unique, 0x1000005a, 8) = copy((const, 0x859aa2, 8)) | (unique, 0x1000005a, 8) | (const, 0x859aa2, 8) | inferred |
| 22 | 0x7cc894 | (ram, 0x326f90, 8)((register, 0x4000, 4)) |  | (ram, 0x326f90, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x7cc894 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cc824\n0x7cc894"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cc824 | 0x7cc894 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7cc824\n0x7cc897"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cc824 | 0x7cc897 | 29 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x326f90, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32cd50, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x326f90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    Delete_callee["Delete"]
    Shutdown -->|"call"| Delete_callee
    Delete_callee["Delete"]
    Shutdown -->|"call"| Delete_callee
    FindTxdSlot_callee["FindTxdSlot"]
    Shutdown -->|"call"| FindTxdSlot_callee
    RemoveTxdSlot_callee["RemoveTxdSlot"]
    Shutdown -->|"call"| RemoveTxdSlot_callee
    Delete_callee["Delete"]
    Shutdown -->|"call"| Delete_callee
    Delete_callee["Delete"]
    Shutdown -->|"call"| Delete_callee
    Delete_callee["Delete"]
    Shutdown -->|"call"| Delete_callee
    Delete_callee["Delete"]
    Shutdown -->|"call"| Delete_callee
    FindTxdSlot_callee["FindTxdSlot"]
    Shutdown -->|"call"| FindTxdSlot_callee
    RemoveTxdSlot_callee["RemoveTxdSlot"]
    Shutdown -->|"call"| RemoveTxdSlot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CFont` | `0x31a7a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x7cc83c` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x7cc844` | No | Yes | Delete |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x7cc850` | No | Yes | FindTxdSlot |
| `RemoveTxdSlot` | `CTxdStore` | `0x326f90` | `0x7cc854` | No | Yes | RemoveTxdSlot |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x7cc864` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x7cc86c` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x7cc874` | No | Yes | Delete |
| `Delete` | `CSprite2d` | `0x32cd50` | `0x7cc87c` | No | Yes | Delete |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x7cc888` | No | Yes | FindTxdSlot |
| `RemoveTxdSlot` | `CTxdStore` | `0x326f90` | `0x7cc894` | No | Yes | RemoveTxdSlot |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e480` | — | — | DATA | No | Yes |
| `0x31a7ac` | CFont::Shutdown | CFont | COMPUTED_CALL | Yes | Yes |
| `0x886408` | — | — | INDIRECTION | No | Yes |
| `0x909ef0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CFont::Shutdown | CFont | WRITE | Yes | Yes |

## Class Context: `CFont`

```mermaid
classDiagram
    class CFont {
        undefined ?
        GetStringWidth()
        SetEdge()
        Shutdown()
        AddJapaneseTexture()
        ClearSpecialLanguages()
    }
    note "No inheritance relations found"
```

