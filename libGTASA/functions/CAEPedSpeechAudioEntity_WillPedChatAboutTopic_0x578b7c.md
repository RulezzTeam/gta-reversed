# Function: `WillPedChatAboutTopic`

> **Qualified Name:** `CAEPedSpeechAudioEntity::WillPedChatAboutTopic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x578b7c` |
| **Signature** | `Bool8 WillPedChatAboutTopic(CAEPedSpeechAudioEntity * this, Int16 ConversationTopic)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x578b7c` .. `0x578bef` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:1748
DWARF DIE: 8c5a06
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 WillPedChatAboutTopic(CAEPedSpeechAudioEntity * this, Int16 ConversationTopic)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x578b7c
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Bool8 WillPedChatAboutTopic(CAEPedSpeechAudioEntity * this, Int16 ConversationTopic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanPedSayGlobalContext @ 0x57898c | CAEPedSpeechAudioEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* AEPedSpeechAudioEntity.cpp:1748
   DWARF DIE: 8c5a06
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 WillPedChatAboutTopic(CAEPedSpeechAudioEntity * this, Int16
   ConversationTopic) */

Bool8 __thiscall
CAEPedSpeechAudioEntity::WillPedChatAboutTopic
          (CAEPedSpeechAudioEntity *this,Int16 ConversationTopic)

{
  Bool8 BVar1;
  Int16 GlobalContext;
  
                    /* Unresolved local var: Int16 SampleGlobalSpeechContext@[???] */
  GlobalContext = 0x30;
  switch(ConversationTopic) {
  case 0:
    goto switchD_00578ba0_caseD_0;
  case 1:
    GlobalContext = 0x31;
switchD_00578ba0_caseD_0:
    BVar1 = CanPedSayGlobalContext(this,GlobalContext);
    return BVar1;
  case 2:
    BVar1 = CanPedSayGlobalContext(this,0x32);
    return BVar1;
  case 3:
    BVar1 = CanPedSayGlobalContext(this,0x33);
    return BVar1;
  case 4:
    BVar1 = CanPedSayGlobalContext(this,0x34);
    return BVar1;
  case 5:
    BVar1 = CanPedSayGlobalContext(this,0x35);
    return BVar1;
  case 6:
    BVar1 = CanPedSayGlobalContext(this,0x36);
    return BVar1;
  case 7:
    BVar1 = CanPedSayGlobalContext(this,0x37);
    return BVar1;
  case 8:
  case 9:
    return '\x01';
  default:
    return '\0';
  }
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x578b98` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x30, 2)` | Direct copy/assignment of a value |
| 1 | `0x578ba0` | **BRANCHIND** | `` | `(register, 0x4008, 2)` | Indirect (computed) branch; target from register/memory |
| 2 | `0x578ba8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3 | `0x578ba8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4 | `0x578bb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x578bb4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x578bb8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x31, 2)` | Direct copy/assignment of a value |
| 7 | `0x578bbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x57898c, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 8 | `0x578bbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x578bbc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 10 | `0x578bbc` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x578bc4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x57898c, 8), (register, 0x4000, 8), (const, 0x32, 2)` | Direct function call |
| 12 | `0x578bc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x578bc4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 14 | `0x578bcc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x57898c, 8), (register, 0x4000, 8), (const, 0x33, 2)` | Direct function call |
| 15 | `0x578bcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x578bcc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 17 | `0x578bd4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x57898c, 8), (register, 0x4000, 8), (const, 0x34, 2)` | Direct function call |
| 18 | `0x578bd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x578bd4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 20 | `0x578bdc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x57898c, 8), (register, 0x4000, 8), (const, 0x35, 2)` | Direct function call |
| 21 | `0x578bdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x578bdc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 23 | `0x578be4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x57898c, 8), (register, 0x4000, 8), (const, 0x37, 2)` | Direct function call |
| 24 | `0x578be4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x578be4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 26 | `0x578bec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x57898c, 8), (register, 0x4000, 8), (const, 0x36, 2)` | Direct function call |
| 27 | `0x578bec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x578bec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| RETURN | Return from current function |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GlobalContext | (register, 0x4008, 2) | ? | — | 70 | 249 | 179 |
| GlobalContext | (register, 0x4008, 2) | ? | — | 247 | 249 | 2 |
| GlobalContext | (register, 0x4008, 2) | ? | — | 248 | 249 | 1 |
| ConversationTopic | (register, 0x4008, 2) | ? | — | 42 | 42 | 0 |
| this | (register, 0x4000, 8) | ? | — | 52 | 70 | 18 |
| BVar1 | (register, 0x4000, 1) | ? | — | 52 | 160 | 108 |
| BVar1 | (register, 0x4000, 1) | ? | — | 55 | 161 | 106 |
| BVar1 | (register, 0x4000, 1) | ? | — | 58 | 162 | 104 |
| BVar1 | (register, 0x4000, 1) | ? | — | 61 | 163 | 102 |
| BVar1 | (register, 0x4000, 1) | ? | — | 64 | 164 | 100 |
| BVar1 | (register, 0x4000, 1) | ? | — | 67 | 165 | 98 |
| BVar1 | (register, 0x4000, 1) | ? | — | 70 | 166 | 96 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ConversationTopic | typedef Int16 sword | 1 |
| this | CAEPedSpeechAudioEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| GlobalContext | (register, 0x4008, 2) | 0x578bbc | CALL@0x578bbc |

### SSA Def-Use Graph

Nodes: 12 | Edges: 28

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x578b7c | — |
| block_1 | BlockNode | B1 | 0x578bac | — |
| block_2 | BlockNode | B2 | 0x578ba4 | — |
| block_3 | BlockNode | B3 | 0x578be0 | — |
| block_4 | BlockNode | B4 | 0x578be8 | — |
| block_5 | BlockNode | B5 | 0x578bd8 | — |
| block_6 | BlockNode | B6 | 0x578bd0 | — |
| block_7 | BlockNode | B7 | 0x578bc8 | — |
| block_8 | BlockNode | B8 | 0x578bc0 | — |
| block_9 | BlockNode | B9 | 0x578bb8 | — |
| block_10 | BlockNode | B10 | 0x578bbc | — |
| stmt_0 | StmtNode | assignment | 0x578b98 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 2) (const, 0x30, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x578ba0 | 1 |
| expr_3 | ExprNode | None (register, 0x4008, 2) | — | — |
| stmt_4 | StmtNode | return | 0x578ba8 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x578ba8 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | return | 0x578bb4 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x578bb4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x578bb8 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 2) (const, 0x31, 2) | — | — |
| stmt_14 | StmtNode | call | 0x578bbc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x57898c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_16 | StmtNode | return | 0x578bbc | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x578bbc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x578bbc | 10 |
| expr_21 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_22 | StmtNode | call | 0x578bc4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x57898c, 8), (register, 0x4000, 8), (const, 0x32... | — | — |
| stmt_24 | StmtNode | return | 0x578bc4 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x578bc4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | call | 0x578bcc | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x57898c, 8), (register, 0x4000, 8), (const, 0x33... | — | — |
| stmt_30 | StmtNode | return | 0x578bcc | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x578bcc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | call | 0x578bd4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x57898c, 8), (register, 0x4000, 8), (const, 0x34... | — | — |
| stmt_36 | StmtNode | return | 0x578bd4 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x578bd4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | call | 0x578bdc | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (ram, 0x57898c, 8), (register, 0x4000, 8), (const, 0x35... | — | — |
| stmt_42 | StmtNode | return | 0x578bdc | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x578bdc | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | call | 0x578be4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x57898c, 8), (register, 0x4000, 8), (const, 0x37... | — | — |
| stmt_48 | StmtNode | return | 0x578be4 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x578be4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | call | 0x578bec | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (ram, 0x57898c, 8), (register, 0x4000, 8), (const, 0x36... | — | — |
| stmt_54 | StmtNode | return | 0x578bec | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x578bec | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x578b98 | (register, 0x4008, 2) = copy((const, 0x30, 2)) | (register, 0x4008, 2) | (const, 0x30, 2) | inferred |
| 1 | 0x578ba0 | goto *((register, 0x4008, 2)) |  | (register, 0x4008, 2) | inferred |
| 2 | 0x578ba8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 3 | 0x578ba8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 4 | 0x578bb4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x578bb4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x578bb8 | (register, 0x4008, 2) = copy((const, 0x31, 2)) | (register, 0x4008, 2) | (const, 0x31, 2) | inferred |
| 7 | 0x578bbc | (register, 0x4000, 1) = (ram, 0x57898c, 8)((register, 0x4000, 8), (register, 0x4008, 2)) | (register, 0x4000, 1) | (ram, 0x57898c, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 8 | 0x578bbc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x578bbc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 10 | 0x578bbc | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 11 | 0x578bc4 | (register, 0x4000, 1) = (ram, 0x57898c, 8)((register, 0x4000, 8), (const, 0x32, 2)) | (register, 0x4000, 1) | (ram, 0x57898c, 8), (register, 0x4000, 8), (const, 0x32, 2) | inferred |
| 12 | 0x578bc4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x578bc4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 14 | 0x578bcc | (register, 0x4000, 1) = (ram, 0x57898c, 8)((register, 0x4000, 8), (const, 0x33, 2)) | (register, 0x4000, 1) | (ram, 0x57898c, 8), (register, 0x4000, 8), (const, 0x33, 2) | inferred |
| 15 | 0x578bcc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x578bcc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 17 | 0x578bd4 | (register, 0x4000, 1) = (ram, 0x57898c, 8)((register, 0x4000, 8), (const, 0x34, 2)) | (register, 0x4000, 1) | (ram, 0x57898c, 8), (register, 0x4000, 8), (const, 0x34, 2) | inferred |
| 18 | 0x578bd4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x578bd4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 20 | 0x578bdc | (register, 0x4000, 1) = (ram, 0x57898c, 8)((register, 0x4000, 8), (const, 0x35, 2)) | (register, 0x4000, 1) | (ram, 0x57898c, 8), (register, 0x4000, 8), (const, 0x35, 2) | inferred |
| 21 | 0x578bdc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x578bdc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 23 | 0x578be4 | (register, 0x4000, 1) = (ram, 0x57898c, 8)((register, 0x4000, 8), (const, 0x37, 2)) | (register, 0x4000, 1) | (ram, 0x57898c, 8), (register, 0x4000, 8), (const, 0x37, 2) | inferred |
| 24 | 0x578be4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x578be4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 26 | 0x578bec | (register, 0x4000, 1) = (ram, 0x57898c, 8)((register, 0x4000, 8), (const, 0x36, 2)) | (register, 0x4000, 1) | (ram, 0x57898c, 8), (register, 0x4000, 8), (const, 0x36, 2) | inferred |
| 27 | 0x578bec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x578bec | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x578b7c\n0x578ba0"]
    BB1["Block 1\n0x578bac\n0x578bb4"]
    BB2["Block 2\n0x578ba4\n0x578ba8"]
    BB3["Block 3\n0x578be0\n0x578be4"]
    BB4["Block 4\n0x578be8\n0x578bec"]
    BB5["Block 5\n0x578bd8\n0x578bdc"]
    BB6["Block 6\n0x578bd0\n0x578bd4"]
    BB7["Block 7\n0x578bc8\n0x578bcc"]
    BB8["Block 8\n0x578bc0\n0x578bc4"]
    BB9["Block 9\n0x578bb8\n0x578bb8"]
    BB10["Block 10\n0x578bbc\n0x578bbc"]
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x578b7c | 0x578ba0 | 0 | 10 |
| 1 | 0x578bac | 0x578bb4 | 1 | 0 |
| 2 | 0x578ba4 | 0x578ba8 | 1 | 0 |
| 3 | 0x578be0 | 0x578be4 | 1 | 0 |
| 4 | 0x578be8 | 0x578bec | 1 | 0 |
| 5 | 0x578bd8 | 0x578bdc | 1 | 0 |
| 6 | 0x578bd0 | 0x578bd4 | 1 | 0 |
| 7 | 0x578bc8 | 0x578bcc | 1 | 0 |
| 8 | 0x578bc0 | 0x578bc4 | 1 | 0 |
| 9 | 0x578bb8 | 0x578bb8 | 1 | 1 |
| 10 | 0x578bbc | 0x578bbc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x578b7c\n0x578b87"]
    BB1["Block 1\n0x578b88\n0x578b9f"]
    BB2["Block 2\n0x578ba0\n0x578ba3"]
    BB3["Block 3\n0x578ba4\n0x578bab"]
    BB4["Block 4\n0x578bac\n0x578bb7"]
    BB5["Block 5\n0x578bb8\n0x578bbb"]
    BB6["Block 6\n0x578bbc\n0x578bbf"]
    BB7["Block 7\n0x578bc0\n0x578bc7"]
    BB8["Block 8\n0x578bc8\n0x578bcf"]
    BB9["Block 9\n0x578bd0\n0x578bd7"]
    BB10["Block 10\n0x578bd8\n0x578bdf"]
    BB11["Block 11\n0x578be0\n0x578be7"]
    BB12["Block 12\n0x578be8\n0x578bef"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x578b7c | 0x578b87 | 3 |
| 1 | 0x578b88 | 0x578b9f | 6 |
| 2 | 0x578ba0 | 0x578ba3 | 1 |
| 3 | 0x578ba4 | 0x578bab | 2 |
| 4 | 0x578bac | 0x578bb7 | 3 |
| 5 | 0x578bb8 | 0x578bbb | 1 |
| 6 | 0x578bbc | 0x578bbf | 1 |
| 7 | 0x578bc0 | 0x578bc7 | 2 |
| 8 | 0x578bc8 | 0x578bcf | 2 |
| 9 | 0x578bd0 | 0x578bd7 | 2 |
| 10 | 0x578bd8 | 0x578bdf | 2 |
| 11 | 0x578be0 | 0x578be7 | 2 |
| 12 | 0x578be8 | 0x578bef | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |
| 0 | 10 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 10 | 0..9 | 10, 9, 8, 7, 6, 5, 4, 3, 2, 1 | out_edges=10 |
| indirect_branch | 0 | 0x578ba0 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ConversationTopic | typedef Int16 sword |
| parameter | this | CAEPedSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x57898c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x57898c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x57898c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x57898c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x57898c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x57898c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x57898c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WillPedChatAboutTopic["WillPedChatAboutTopic"]
    WillPedChatAboutTopic_caller["WillPedChatAboutTopic"]
    WillPedChatAboutTopic_caller --> WillPedChatAboutTopic
    CanPedSayGlobalContext_callee["CanPedSayGlobalContext"]
    WillPedChatAboutTopic -->|"call"| CanPedSayGlobalContext_callee
    CanPedSayGlobalContext_callee["CanPedSayGlobalContext"]
    WillPedChatAboutTopic -->|"call"| CanPedSayGlobalContext_callee
    CanPedSayGlobalContext_callee["CanPedSayGlobalContext"]
    WillPedChatAboutTopic -->|"call"| CanPedSayGlobalContext_callee
    CanPedSayGlobalContext_callee["CanPedSayGlobalContext"]
    WillPedChatAboutTopic -->|"call"| CanPedSayGlobalContext_callee
    CanPedSayGlobalContext_callee["CanPedSayGlobalContext"]
    WillPedChatAboutTopic -->|"call"| CanPedSayGlobalContext_callee
    CanPedSayGlobalContext_callee["CanPedSayGlobalContext"]
    WillPedChatAboutTopic -->|"call"| CanPedSayGlobalContext_callee
    CanPedSayGlobalContext_callee["CanPedSayGlobalContext"]
    WillPedChatAboutTopic -->|"call"| CanPedSayGlobalContext_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WillPedChatAboutTopic` | `CAEPedSpeechAudioEntity` | `0x3286e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanPedSayGlobalContext` | `CAEPedSpeechAudioEntity` | `0x57898c` | `0x578bbc` | No | No |  |
| `CanPedSayGlobalContext` | `CAEPedSpeechAudioEntity` | `0x57898c` | `0x578bc4` | No | No |  |
| `CanPedSayGlobalContext` | `CAEPedSpeechAudioEntity` | `0x57898c` | `0x578bcc` | No | No |  |
| `CanPedSayGlobalContext` | `CAEPedSpeechAudioEntity` | `0x57898c` | `0x578bd4` | No | No |  |
| `CanPedSayGlobalContext` | `CAEPedSpeechAudioEntity` | `0x57898c` | `0x578bdc` | No | No |  |
| `CanPedSayGlobalContext` | `CAEPedSpeechAudioEntity` | `0x57898c` | `0x578be4` | No | No |  |
| `CanPedSayGlobalContext` | `CAEPedSpeechAudioEntity` | `0x57898c` | `0x578bec` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945420` | — | — | DATA | No | Yes |
| `0x3286ec` | CAEPedSpeechAudioEntity::WillPedChatAboutTopic | CAEPedSpeechAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x8768d8` | — | — | INDIRECTION | No | Yes |
| `0x8c8030` | — | — | DATA | No | Yes |
| `0x92f678` | — | — | DATA | No | Yes |

## Class Context: `CAEPedSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedSpeechAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetAudioPedType()
        EnableAllPedSpeech()
        EnablePedSpeechForScriptSpeech()
        RequestPedConversation()
        ReleasePedConversation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f640`
