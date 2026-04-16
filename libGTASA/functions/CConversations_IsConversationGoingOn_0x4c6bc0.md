# Function: `IsConversationGoingOn`

> **Qualified Name:** `CConversations::IsConversationGoingOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c6bc0` |
| **Signature** | `bool IsConversationGoingOn(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CConversations` |
| **Class** | `CConversations` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x4c6bc0` .. `0x4c6c3f` |

## Function Metadata

**Comment:**

conversations.cpp:621
DWARF DIE: 5297ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c6bc0
 * Qualified namespace: CConversations
 * Class / struct (namespace): CConversations
 * Signature: bool IsConversationGoingOn(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* conversations.cpp:621
   DWARF DIE: 5297ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CConversations::IsConversationGoingOn(void)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
  return ((((((((((((m_aConversations[0].m_Status != 0 || m_aConversations[1].m_Status != 0) ||
                   m_aConversations[2].m_Status != 0) || m_aConversations[3].m_Status != 0) ||
                 m_aConversations[4].m_Status != 0) || m_aConversations[5].m_Status != 0) ||
               m_aConversations[6].m_Status != 0) || m_aConversations[7].m_Status != 0) ||
             m_aConversations[8].m_Status != 0) || m_aConversations[9].m_Status != 0) ||
           m_aConversations[10].m_Status != 0) || m_aConversations[0xb].m_Status != 0) ||
         m_aConversations[0xc].m_Status != 0) || m_aConversations[0xd].m_Status != 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c6c34` | **BOOL_OR** | `(register, 0x108, 1)` | `(unique, 0x10000004, 1), (unique, 0x10000005, 1)` | Boolean OR |
| 1 | `0x4c6c34` | **BOOL_OR** | `(unique, 0x10000004, 1)` | `(unique, 0x10000006, 1), (unique, 0x10000007, 1)` | Boolean OR |
| 2 | `0x4c6c34` | **INT_NOTEQUAL** | `(unique, 0x10000005, 1)` | `(ram, 0xa81230, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x4c6c34` | **BOOL_OR** | `(unique, 0x10000006, 1)` | `(unique, 0x10000008, 1), (unique, 0x10000009, 1)` | Boolean OR |
| 4 | `0x4c6c34` | **INT_NOTEQUAL** | `(unique, 0x10000007, 1)` | `(ram, 0xa81210, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x4c6c34` | **BOOL_OR** | `(unique, 0x10000008, 1)` | `(unique, 0x1000000a, 1), (unique, 0x1000000b, 1)` | Boolean OR |
| 6 | `0x4c6c34` | **INT_NOTEQUAL** | `(unique, 0x10000009, 1)` | `(ram, 0xa811f0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x4c6c34` | **BOOL_OR** | `(unique, 0x1000000a, 1)` | `(unique, 0x1000000c, 1), (unique, 0x1000000d, 1)` | Boolean OR |
| 8 | `0x4c6c34` | **INT_NOTEQUAL** | `(unique, 0x1000000b, 1)` | `(ram, 0xa811d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x4c6c34` | **BOOL_OR** | `(unique, 0x1000000c, 1)` | `(unique, 0x1000000e, 1), (unique, 0x1000000f, 1)` | Boolean OR |
| 10 | `0x4c6c34` | **INT_NOTEQUAL** | `(unique, 0x1000000d, 1)` | `(ram, 0xa811b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x4c6c34` | **BOOL_OR** | `(unique, 0x1000000e, 1)` | `(unique, 0x10000010, 1), (unique, 0x10000011, 1)` | Boolean OR |
| 12 | `0x4c6c34` | **INT_NOTEQUAL** | `(unique, 0x1000000f, 1)` | `(ram, 0xa81190, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x4c6c34` | **BOOL_OR** | `(unique, 0x10000010, 1)` | `(unique, 0x10000012, 1), (unique, 0x10000013, 1)` | Boolean OR |
| 14 | `0x4c6c34` | **INT_NOTEQUAL** | `(unique, 0x10000011, 1)` | `(ram, 0xa81170, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x4c6c34` | **BOOL_OR** | `(unique, 0x10000012, 1)` | `(unique, 0x10000014, 1), (unique, 0x10000015, 1)` | Boolean OR |
| 16 | `0x4c6c34` | **INT_NOTEQUAL** | `(unique, 0x10000013, 1)` | `(ram, 0xa81150, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x4c6c34` | **BOOL_OR** | `(unique, 0x10000014, 1)` | `(unique, 0x10000016, 1), (unique, 0x10000017, 1)` | Boolean OR |
| 18 | `0x4c6c34` | **INT_NOTEQUAL** | `(unique, 0x10000015, 1)` | `(ram, 0xa81130, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x4c6c34` | **BOOL_OR** | `(unique, 0x10000016, 1)` | `(unique, 0x10000018, 1), (unique, 0x10000019, 1)` | Boolean OR |
| 20 | `0x4c6c34` | **INT_NOTEQUAL** | `(unique, 0x10000017, 1)` | `(ram, 0xa81110, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x4c6c34` | **BOOL_OR** | `(unique, 0x10000018, 1)` | `(unique, 0x1000001a, 1), (unique, 0x1000001b, 1)` | Boolean OR |
| 22 | `0x4c6c34` | **INT_NOTEQUAL** | `(unique, 0x10000019, 1)` | `(ram, 0xa810f0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x4c6c34` | **BOOL_OR** | `(unique, 0x1000001a, 1)` | `(unique, 0x1000001c, 1), (unique, 0x1000001d, 1)` | Boolean OR |
| 24 | `0x4c6c34` | **INT_NOTEQUAL** | `(unique, 0x1000001b, 1)` | `(ram, 0xa810d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x4c6c34` | **INT_NOTEQUAL** | `(unique, 0x1000001c, 1)` | `(ram, 0xa81090, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x4c6c34` | **INT_NOTEQUAL** | `(unique, 0x1000001d, 1)` | `(ram, 0xa810b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x4c6c3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x4c6c3c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 29 | `0x4c6c3c` | **COPY** | `(ram, 0xa81090, 4)` | `(ram, 0xa81090, 4)` | Direct copy/assignment of a value |
| 30 | `0x4c6c3c` | **COPY** | `(ram, 0xa810b0, 4)` | `(ram, 0xa810b0, 4)` | Direct copy/assignment of a value |
| 31 | `0x4c6c3c` | **COPY** | `(ram, 0xa810d0, 4)` | `(ram, 0xa810d0, 4)` | Direct copy/assignment of a value |
| 32 | `0x4c6c3c` | **COPY** | `(ram, 0xa810f0, 4)` | `(ram, 0xa810f0, 4)` | Direct copy/assignment of a value |
| 33 | `0x4c6c3c` | **COPY** | `(ram, 0xa81110, 4)` | `(ram, 0xa81110, 4)` | Direct copy/assignment of a value |
| 34 | `0x4c6c3c` | **COPY** | `(ram, 0xa81130, 4)` | `(ram, 0xa81130, 4)` | Direct copy/assignment of a value |
| 35 | `0x4c6c3c` | **COPY** | `(ram, 0xa81150, 4)` | `(ram, 0xa81150, 4)` | Direct copy/assignment of a value |
| 36 | `0x4c6c3c` | **COPY** | `(ram, 0xa81170, 4)` | `(ram, 0xa81170, 4)` | Direct copy/assignment of a value |
| 37 | `0x4c6c3c` | **COPY** | `(ram, 0xa81190, 4)` | `(ram, 0xa81190, 4)` | Direct copy/assignment of a value |
| 38 | `0x4c6c3c` | **COPY** | `(ram, 0xa811b0, 4)` | `(ram, 0xa811b0, 4)` | Direct copy/assignment of a value |
| 39 | `0x4c6c3c` | **COPY** | `(ram, 0xa811d0, 4)` | `(ram, 0xa811d0, 4)` | Direct copy/assignment of a value |
| 40 | `0x4c6c3c` | **COPY** | `(ram, 0xa811f0, 4)` | `(ram, 0xa811f0, 4)` | Direct copy/assignment of a value |
| 41 | `0x4c6c3c` | **COPY** | `(ram, 0xa81210, 4)` | `(ram, 0xa81210, 4)` | Direct copy/assignment of a value |
| 42 | `0x4c6c3c` | **COPY** | `(ram, 0xa81230, 4)` | `(ram, 0xa81230, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_OR | Boolean OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c6bc0 | — |
| stmt_0 | StmtNode | assignment | 0x4c6c34 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (unique, 0x10000004, 1), (unique, 0x10000005, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c6c34 | 1 |
| expr_3 | ExprNode | (unique, 0x10000004, 1) (unique, 0x10000006, 1), (unique, 0x10000007, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c6c34 | 2 |
| expr_5 | ExprNode | (unique, 0x10000005, 1) (ram, 0xa81230, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c6c34 | 3 |
| expr_7 | ExprNode | (unique, 0x10000006, 1) (unique, 0x10000008, 1), (unique, 0x10000009, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c6c34 | 4 |
| expr_9 | ExprNode | (unique, 0x10000007, 1) (ram, 0xa81210, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c6c34 | 5 |
| expr_11 | ExprNode | (unique, 0x10000008, 1) (unique, 0x1000000a, 1), (unique, 0x1000000b, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c6c34 | 6 |
| expr_13 | ExprNode | (unique, 0x10000009, 1) (ram, 0xa811f0, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c6c34 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000a, 1) (unique, 0x1000000c, 1), (unique, 0x1000000d, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c6c34 | 8 |
| expr_17 | ExprNode | (unique, 0x1000000b, 1) (ram, 0xa811d0, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c6c34 | 9 |
| expr_19 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x1000000e, 1), (unique, 0x1000000f, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c6c34 | 10 |
| expr_21 | ExprNode | (unique, 0x1000000d, 1) (ram, 0xa811b0, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c6c34 | 11 |
| expr_23 | ExprNode | (unique, 0x1000000e, 1) (unique, 0x10000010, 1), (unique, 0x10000011, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c6c34 | 12 |
| expr_25 | ExprNode | (unique, 0x1000000f, 1) (ram, 0xa81190, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c6c34 | 13 |
| expr_27 | ExprNode | (unique, 0x10000010, 1) (unique, 0x10000012, 1), (unique, 0x10000013, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c6c34 | 14 |
| expr_29 | ExprNode | (unique, 0x10000011, 1) (ram, 0xa81170, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c6c34 | 15 |
| expr_31 | ExprNode | (unique, 0x10000012, 1) (unique, 0x10000014, 1), (unique, 0x10000015, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c6c34 | 16 |
| expr_33 | ExprNode | (unique, 0x10000013, 1) (ram, 0xa81150, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c6c34 | 17 |
| expr_35 | ExprNode | (unique, 0x10000014, 1) (unique, 0x10000016, 1), (unique, 0x10000017, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c6c34 | 18 |
| expr_37 | ExprNode | (unique, 0x10000015, 1) (ram, 0xa81130, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c6c34 | 19 |
| expr_39 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000018, 1), (unique, 0x10000019, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c6c34 | 20 |
| expr_41 | ExprNode | (unique, 0x10000017, 1) (ram, 0xa81110, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c6c34 | 21 |
| expr_43 | ExprNode | (unique, 0x10000018, 1) (unique, 0x1000001a, 1), (unique, 0x1000001b, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c6c34 | 22 |
| expr_45 | ExprNode | (unique, 0x10000019, 1) (ram, 0xa810f0, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c6c34 | 23 |
| expr_47 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x1000001c, 1), (unique, 0x1000001d, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c6c34 | 24 |
| expr_49 | ExprNode | (unique, 0x1000001b, 1) (ram, 0xa810d0, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c6c34 | 25 |
| expr_51 | ExprNode | (unique, 0x1000001c, 1) (ram, 0xa81090, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c6c34 | 26 |
| expr_53 | ExprNode | (unique, 0x1000001d, 1) (ram, 0xa810b0, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | return | 0x4c6c3c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c6c3c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c6c3c | 29 |
| expr_59 | ExprNode | (ram, 0xa81090, 4) (ram, 0xa81090, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c6c3c | 30 |
| expr_61 | ExprNode | (ram, 0xa810b0, 4) (ram, 0xa810b0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c6c3c | 31 |
| expr_63 | ExprNode | (ram, 0xa810d0, 4) (ram, 0xa810d0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c6c3c | 32 |
| expr_65 | ExprNode | (ram, 0xa810f0, 4) (ram, 0xa810f0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c6c3c | 33 |
| expr_67 | ExprNode | (ram, 0xa81110, 4) (ram, 0xa81110, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c6c3c | 34 |
| expr_69 | ExprNode | (ram, 0xa81130, 4) (ram, 0xa81130, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c6c3c | 35 |
| expr_71 | ExprNode | (ram, 0xa81150, 4) (ram, 0xa81150, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c6c3c | 36 |
| expr_73 | ExprNode | (ram, 0xa81170, 4) (ram, 0xa81170, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c6c3c | 37 |
| expr_75 | ExprNode | (ram, 0xa81190, 4) (ram, 0xa81190, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c6c3c | 38 |
| expr_77 | ExprNode | (ram, 0xa811b0, 4) (ram, 0xa811b0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c6c3c | 39 |
| expr_79 | ExprNode | (ram, 0xa811d0, 4) (ram, 0xa811d0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c6c3c | 40 |
| expr_81 | ExprNode | (ram, 0xa811f0, 4) (ram, 0xa811f0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c6c3c | 41 |
| expr_83 | ExprNode | (ram, 0xa81210, 4) (ram, 0xa81210, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c6c3c | 42 |
| expr_85 | ExprNode | (ram, 0xa81230, 4) (ram, 0xa81230, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c6c34 | (register, 0x108, 1) = bool_or((unique, 0x10000004, 1), (unique, 0x10000005, 1)) | (register, 0x108, 1) | (unique, 0x10000004, 1), (unique, 0x10000005, 1) | inferred |
| 1 | 0x4c6c34 | (unique, 0x10000004, 1) = bool_or((unique, 0x10000006, 1), (unique, 0x10000007, 1)) | (unique, 0x10000004, 1) | (unique, 0x10000006, 1), (unique, 0x10000007, 1) | inferred |
| 2 | 0x4c6c34 | (unique, 0x10000005, 1) = int_notequal((ram, 0xa81230, 4), (const, 0x0, 4)) | (unique, 0x10000005, 1) | (ram, 0xa81230, 4), (const, 0x0, 4) | inferred |
| 3 | 0x4c6c34 | (unique, 0x10000006, 1) = bool_or((unique, 0x10000008, 1), (unique, 0x10000009, 1)) | (unique, 0x10000006, 1) | (unique, 0x10000008, 1), (unique, 0x10000009, 1) | inferred |
| 4 | 0x4c6c34 | (unique, 0x10000007, 1) = int_notequal((ram, 0xa81210, 4), (const, 0x0, 4)) | (unique, 0x10000007, 1) | (ram, 0xa81210, 4), (const, 0x0, 4) | inferred |
| 5 | 0x4c6c34 | (unique, 0x10000008, 1) = bool_or((unique, 0x1000000a, 1), (unique, 0x1000000b, 1)) | (unique, 0x10000008, 1) | (unique, 0x1000000a, 1), (unique, 0x1000000b, 1) | inferred |
| 6 | 0x4c6c34 | (unique, 0x10000009, 1) = int_notequal((ram, 0xa811f0, 4), (const, 0x0, 4)) | (unique, 0x10000009, 1) | (ram, 0xa811f0, 4), (const, 0x0, 4) | inferred |
| 7 | 0x4c6c34 | (unique, 0x1000000a, 1) = bool_or((unique, 0x1000000c, 1), (unique, 0x1000000d, 1)) | (unique, 0x1000000a, 1) | (unique, 0x1000000c, 1), (unique, 0x1000000d, 1) | inferred |
| 8 | 0x4c6c34 | (unique, 0x1000000b, 1) = int_notequal((ram, 0xa811d0, 4), (const, 0x0, 4)) | (unique, 0x1000000b, 1) | (ram, 0xa811d0, 4), (const, 0x0, 4) | inferred |
| 9 | 0x4c6c34 | (unique, 0x1000000c, 1) = bool_or((unique, 0x1000000e, 1), (unique, 0x1000000f, 1)) | (unique, 0x1000000c, 1) | (unique, 0x1000000e, 1), (unique, 0x1000000f, 1) | inferred |
| 10 | 0x4c6c34 | (unique, 0x1000000d, 1) = int_notequal((ram, 0xa811b0, 4), (const, 0x0, 4)) | (unique, 0x1000000d, 1) | (ram, 0xa811b0, 4), (const, 0x0, 4) | inferred |
| 11 | 0x4c6c34 | (unique, 0x1000000e, 1) = bool_or((unique, 0x10000010, 1), (unique, 0x10000011, 1)) | (unique, 0x1000000e, 1) | (unique, 0x10000010, 1), (unique, 0x10000011, 1) | inferred |
| 12 | 0x4c6c34 | (unique, 0x1000000f, 1) = int_notequal((ram, 0xa81190, 4), (const, 0x0, 4)) | (unique, 0x1000000f, 1) | (ram, 0xa81190, 4), (const, 0x0, 4) | inferred |
| 13 | 0x4c6c34 | (unique, 0x10000010, 1) = bool_or((unique, 0x10000012, 1), (unique, 0x10000013, 1)) | (unique, 0x10000010, 1) | (unique, 0x10000012, 1), (unique, 0x10000013, 1) | inferred |
| 14 | 0x4c6c34 | (unique, 0x10000011, 1) = int_notequal((ram, 0xa81170, 4), (const, 0x0, 4)) | (unique, 0x10000011, 1) | (ram, 0xa81170, 4), (const, 0x0, 4) | inferred |
| 15 | 0x4c6c34 | (unique, 0x10000012, 1) = bool_or((unique, 0x10000014, 1), (unique, 0x10000015, 1)) | (unique, 0x10000012, 1) | (unique, 0x10000014, 1), (unique, 0x10000015, 1) | inferred |
| 16 | 0x4c6c34 | (unique, 0x10000013, 1) = int_notequal((ram, 0xa81150, 4), (const, 0x0, 4)) | (unique, 0x10000013, 1) | (ram, 0xa81150, 4), (const, 0x0, 4) | inferred |
| 17 | 0x4c6c34 | (unique, 0x10000014, 1) = bool_or((unique, 0x10000016, 1), (unique, 0x10000017, 1)) | (unique, 0x10000014, 1) | (unique, 0x10000016, 1), (unique, 0x10000017, 1) | inferred |
| 18 | 0x4c6c34 | (unique, 0x10000015, 1) = int_notequal((ram, 0xa81130, 4), (const, 0x0, 4)) | (unique, 0x10000015, 1) | (ram, 0xa81130, 4), (const, 0x0, 4) | inferred |
| 19 | 0x4c6c34 | (unique, 0x10000016, 1) = bool_or((unique, 0x10000018, 1), (unique, 0x10000019, 1)) | (unique, 0x10000016, 1) | (unique, 0x10000018, 1), (unique, 0x10000019, 1) | inferred |
| 20 | 0x4c6c34 | (unique, 0x10000017, 1) = int_notequal((ram, 0xa81110, 4), (const, 0x0, 4)) | (unique, 0x10000017, 1) | (ram, 0xa81110, 4), (const, 0x0, 4) | inferred |
| 21 | 0x4c6c34 | (unique, 0x10000018, 1) = bool_or((unique, 0x1000001a, 1), (unique, 0x1000001b, 1)) | (unique, 0x10000018, 1) | (unique, 0x1000001a, 1), (unique, 0x1000001b, 1) | inferred |
| 22 | 0x4c6c34 | (unique, 0x10000019, 1) = int_notequal((ram, 0xa810f0, 4), (const, 0x0, 4)) | (unique, 0x10000019, 1) | (ram, 0xa810f0, 4), (const, 0x0, 4) | inferred |
| 23 | 0x4c6c34 | (unique, 0x1000001a, 1) = bool_or((unique, 0x1000001c, 1), (unique, 0x1000001d, 1)) | (unique, 0x1000001a, 1) | (unique, 0x1000001c, 1), (unique, 0x1000001d, 1) | inferred |
| 24 | 0x4c6c34 | (unique, 0x1000001b, 1) = int_notequal((ram, 0xa810d0, 4), (const, 0x0, 4)) | (unique, 0x1000001b, 1) | (ram, 0xa810d0, 4), (const, 0x0, 4) | inferred |
| 25 | 0x4c6c34 | (unique, 0x1000001c, 1) = int_notequal((ram, 0xa81090, 4), (const, 0x0, 4)) | (unique, 0x1000001c, 1) | (ram, 0xa81090, 4), (const, 0x0, 4) | inferred |
| 26 | 0x4c6c34 | (unique, 0x1000001d, 1) = int_notequal((ram, 0xa810b0, 4), (const, 0x0, 4)) | (unique, 0x1000001d, 1) | (ram, 0xa810b0, 4), (const, 0x0, 4) | inferred |
| 27 | 0x4c6c3c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x4c6c3c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 29 | 0x4c6c3c | (ram, 0xa81090, 4) = copy((ram, 0xa81090, 4)) | (ram, 0xa81090, 4) | (ram, 0xa81090, 4) | inferred |
| 30 | 0x4c6c3c | (ram, 0xa810b0, 4) = copy((ram, 0xa810b0, 4)) | (ram, 0xa810b0, 4) | (ram, 0xa810b0, 4) | inferred |
| 31 | 0x4c6c3c | (ram, 0xa810d0, 4) = copy((ram, 0xa810d0, 4)) | (ram, 0xa810d0, 4) | (ram, 0xa810d0, 4) | inferred |
| 32 | 0x4c6c3c | (ram, 0xa810f0, 4) = copy((ram, 0xa810f0, 4)) | (ram, 0xa810f0, 4) | (ram, 0xa810f0, 4) | inferred |
| 33 | 0x4c6c3c | (ram, 0xa81110, 4) = copy((ram, 0xa81110, 4)) | (ram, 0xa81110, 4) | (ram, 0xa81110, 4) | inferred |
| 34 | 0x4c6c3c | (ram, 0xa81130, 4) = copy((ram, 0xa81130, 4)) | (ram, 0xa81130, 4) | (ram, 0xa81130, 4) | inferred |
| 35 | 0x4c6c3c | (ram, 0xa81150, 4) = copy((ram, 0xa81150, 4)) | (ram, 0xa81150, 4) | (ram, 0xa81150, 4) | inferred |
| 36 | 0x4c6c3c | (ram, 0xa81170, 4) = copy((ram, 0xa81170, 4)) | (ram, 0xa81170, 4) | (ram, 0xa81170, 4) | inferred |
| 37 | 0x4c6c3c | (ram, 0xa81190, 4) = copy((ram, 0xa81190, 4)) | (ram, 0xa81190, 4) | (ram, 0xa81190, 4) | inferred |
| 38 | 0x4c6c3c | (ram, 0xa811b0, 4) = copy((ram, 0xa811b0, 4)) | (ram, 0xa811b0, 4) | (ram, 0xa811b0, 4) | inferred |
| 39 | 0x4c6c3c | (ram, 0xa811d0, 4) = copy((ram, 0xa811d0, 4)) | (ram, 0xa811d0, 4) | (ram, 0xa811d0, 4) | inferred |
| 40 | 0x4c6c3c | (ram, 0xa811f0, 4) = copy((ram, 0xa811f0, 4)) | (ram, 0xa811f0, 4) | (ram, 0xa811f0, 4) | inferred |
| 41 | 0x4c6c3c | (ram, 0xa81210, 4) = copy((ram, 0xa81210, 4)) | (ram, 0xa81210, 4) | (ram, 0xa81210, 4) | inferred |
| 42 | 0x4c6c3c | (ram, 0xa81230, 4) = copy((ram, 0xa81230, 4)) | (ram, 0xa81230, 4) | (ram, 0xa81230, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c6bc0\n0x4c6c3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c6bc0 | 0x4c6c3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c6bc0\n0x4c6c3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c6bc0 | 0x4c6c3f | 32 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871aa0` | — | — | INDIRECTION | No | Yes |
| `0x8b4880` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CConversations::IsConversationGoingOn | CConversations | DATA | Yes | Yes |

## Class Context: `CConversations`

```mermaid
classDiagram
    class CConversations {
        undefined ?
        IsPlayerInPositionForConversation()
        StartSettingUpConversation()
        RemoveConversationForPed()
        SetUpConversationNode()
        EnableConversation()
    }
    note "No inheritance relations found"
```

