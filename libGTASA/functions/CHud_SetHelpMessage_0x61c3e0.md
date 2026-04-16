# Function: `SetHelpMessage`

> **Qualified Name:** `CHud::SetHelpMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61c3e0` |
| **Signature** | `void SetHelpMessage(char * helpLabel, GxtChar * pHelpMsg, bool bQuick, bool bDisplayForever, bool bAddToBrief, uint nConditionFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x61c3e0` .. `0x61c487` |

## Function Metadata

**Comment:**

hud.cpp:483
DWARF DIE: b017f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61c3e0
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void SetHelpMessage(char * helpLabel, GxtChar * pHelpMsg, bool bQuick, bool bDisplayForever, bool bAddToBrief, uint nConditionFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddMessageToQueue @ 0x326aa0 | CWidgetHelpText
 * CALLEE: AddToPreviousBriefArray @ 0x324510 | CMessages
 * CALLEE: ClearQueue @ 0x320a40 | CWidgetHelpText
 * TYPE: GxtChar * | GxtChar
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */
/* hud.cpp:483
   DWARF DIE: b017f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CHud::SetHelpMessage
               (char *helpLabel,GxtChar *pHelpMsg,bool bQuick,bool bDisplayForever,bool bAddToBrief,
               uint nConditionFlag)

{
                    /* Unresolved local var: CWidgetHelpText * pWidgetHelpText@[???] */
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if (CTouchInterface::m_pWidgets[0xa2] != (CWidget *)0x0) {
    if (pHelpMsg == (GxtChar *)0x0) {
      CWidgetHelpText::ClearQueue((CWidgetHelpText *)CTouchInterface::m_pWidgets[0xa2],false);
    }
    else {
      CWidgetHelpText::AddMessageToQueue
                ((CWidgetHelpText *)CTouchInterface::m_pWidgets[0xa2],pHelpMsg,bDisplayForever,0,0.0
                 ,0.0,nConditionFlag);
    }
  }
  if (bAddToBrief) {
    CMessages::AddToPreviousBriefArray(helpLabel,pHelpMsg,-1,-1,-1,-1,-1,-1,(GxtChar *)0x0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61c40c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2520, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x61c40c` | **CBRANCH** | `` | `(ram, 0x61c434, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x61c410` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x61c410` | **CBRANCH** | `` | `(ram, 0x61c474, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x61c430` | **CALL** | `` | `(ram, 0x326aa0, 8), (unique, 0x10000052, 8), (register, 0x4008, 8), (...` | Direct function call |
| 5 | `0x61c430` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x61c430` | **CAST** | `(unique, 0x10000052, 8)` | `(ram, 0x9d2520, 8)` | Type cast without changing bit representation |
| 7 | `0x61c434` | **CBRANCH** | `` | `(ram, 0x61c460, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 8 | `0x61c434` | **MULTIEQUAL** | `(unique, 0x1000003f, 8)` | `(ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9d2520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x61c45c` | **CALL** | `` | `(ram, 0x324510, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 10 | `0x61c45c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(unique, 0x1000003f, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x61c460` | **MULTIEQUAL** | `(ram, 0x9d2520, 8)` | `(unique, 0x1000003f, 8), (ram, 0x9d2520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x61c470` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x61c470` | **COPY** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8)` | Direct copy/assignment of a value |
| 14 | `0x61c47c` | **CALL** | `` | `(ram, 0x320a40, 8), (unique, 0x1000004a, 8), (const, 0x0, 1)` | Direct function call |
| 15 | `0x61c47c` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x61c47c` | **CAST** | `(unique, 0x1000004a, 8)` | `(ram, 0x9d2520, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pHelpMsg | (register, 0x4008, 8) | ? | — | 32 | 72 | 40 |
| helpLabel | (register, 0x4000, 8) | ? | — | 72 | 72 | 0 |
| bDisplayForever | (register, 0x4018, 1) | ? | — | 54 | 54 | 0 |
| bQuick | (register, 0x4010, 1) | ? | — | — | — | — |
| nConditionFlag | (register, 0x4028, 4) | ? | — | 54 | 54 | 0 |
| bAddToBrief | (register, 0x4020, 1) | ? | — | 59 | 59 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pHelpMsg | GxtChar * | 1 |
| helpLabel | char * | 1 |
| bDisplayForever | bool | 1 |
| bQuick | bool | 1 |
| nConditionFlag | uint | 1 |
| bAddToBrief | bool | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61c3e0 | — |
| block_1 | BlockNode | B1 | 0x61c410 | — |
| block_2 | BlockNode | B2 | 0x61c474 | — |
| block_3 | BlockNode | B3 | 0x61c414 | — |
| block_4 | BlockNode | B4 | 0x61c434 | — |
| block_5 | BlockNode | B5 | 0x61c438 | — |
| block_6 | BlockNode | B6 | 0x61c460 | — |
| stmt_0 | StmtNode | assignment | 0x61c40c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2520, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x61c40c | 1 |
| expr_3 | ExprNode | None (ram, 0x61c434, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x61c410 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x61c410 | 3 |
| expr_7 | ExprNode | None (ram, 0x61c474, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x61c430 | 4 |
| expr_9 | ExprNode | None (ram, 0x326aa0, 8), (unique, 0x10000052, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_10 | StmtNode | assignment | 0x61c430 | 5 |
| expr_11 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x36, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x61c430 | 6 |
| expr_13 | ExprNode | (unique, 0x10000052, 8) (ram, 0x9d2520, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x61c434 | 7 |
| expr_15 | ExprNode | None (ram, 0x61c460, 1), (register, 0x4020, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x61c434 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003f, 8) (ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9d252... | — | — |
| stmt_18 | StmtNode | call | 0x61c45c | 9 |
| expr_19 | ExprNode | None (ram, 0x324510, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_20 | StmtNode | assignment | 0x61c45c | 10 |
| expr_21 | ExprNode | (ram, 0x9d2520, 8) (unique, 0x1000003f, 8), (const, 0x48, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x61c460 | 11 |
| expr_23 | ExprNode | (ram, 0x9d2520, 8) (unique, 0x1000003f, 8), (ram, 0x9d2520, 8) | — | — |
| stmt_24 | StmtNode | return | 0x61c470 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x61c470 | 13 |
| expr_27 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8) | — | — |
| stmt_28 | StmtNode | call | 0x61c47c | 14 |
| expr_29 | ExprNode | None (ram, 0x320a40, 8), (unique, 0x1000004a, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x61c47c | 15 |
| expr_31 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x64, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x61c47c | 16 |
| expr_33 | ExprNode | (unique, 0x1000004a, 8) (ram, 0x9d2520, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61c40c | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2520, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2520, 8), (const, 0x0, 8) | inferred |
| 1 | 0x61c40c | if ((unique, 0x31600, 1)) goto (ram, 0x61c434, 1) |  | (ram, 0x61c434, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x61c410 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x61c410 | if ((unique, 0x31600, 1)) goto (ram, 0x61c474, 1) |  | (ram, 0x61c474, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x61c430 | (ram, 0x326aa0, 8)((unique, 0x10000052, 8), (register, 0x4008, 8), (register, 0x4018, 1), (const, 0x0, 2), (const, 0x0, 4), (const, 0x0, 4), (register, 0x4028, 4)) |  | (ram, 0x326aa0, 8), (unique, 0x10000052, 8), (register, 0x4008, 8),... | inferred |
| 5 | 0x61c430 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x36, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x36, 4) | inferred |
| 6 | 0x61c430 | (unique, 0x10000052, 8) = cast((ram, 0x9d2520, 8)) | (unique, 0x10000052, 8) | (ram, 0x9d2520, 8) | inferred |
| 7 | 0x61c434 | if ((register, 0x4020, 1)) goto (ram, 0x61c460, 1) |  | (ram, 0x61c460, 1), (register, 0x4020, 1) | inferred |
| 8 | 0x61c434 | (unique, 0x1000003f, 8) = phi((ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9d2520, 8)) | (unique, 0x1000003f, 8) | (ram, 0x9d2520, 8), (ram, 0x9d2520, 8), (ram, 0x9d2520, 8) | inferred |
| 9 | 0x61c45c | (ram, 0x324510, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0xffffffff, 4), (const, 0x0, 8)) |  | (ram, 0x324510, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 10 | 0x61c45c | (ram, 0x9d2520, 8) = indirect((unique, 0x1000003f, 8), (const, 0x48, 4)) | (ram, 0x9d2520, 8) | (unique, 0x1000003f, 8), (const, 0x48, 4) | inferred |
| 11 | 0x61c460 | (ram, 0x9d2520, 8) = phi((unique, 0x1000003f, 8), (ram, 0x9d2520, 8)) | (ram, 0x9d2520, 8) | (unique, 0x1000003f, 8), (ram, 0x9d2520, 8) | inferred |
| 12 | 0x61c470 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x61c470 | (ram, 0x9d2520, 8) = copy((ram, 0x9d2520, 8)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8) | inferred |
| 14 | 0x61c47c | (ram, 0x320a40, 8)((unique, 0x1000004a, 8), (const, 0x0, 1)) |  | (ram, 0x320a40, 8), (unique, 0x1000004a, 8), (const, 0x0, 1) | inferred |
| 15 | 0x61c47c | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x64, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x64, 4) | inferred |
| 16 | 0x61c47c | (unique, 0x1000004a, 8) = cast((ram, 0x9d2520, 8)) | (unique, 0x1000004a, 8) | (ram, 0x9d2520, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x61c3e0\n0x61c40c"]
    BB1["Block 1\n0x61c410\n0x61c410"]
    BB2["Block 2\n0x61c474\n0x61c480"]
    BB3["Block 3\n0x61c414\n0x61c430"]
    BB4["Block 4\n0x61c434\n0x61c434"]
    BB5["Block 5\n0x61c438\n0x61c45c"]
    BB6["Block 6\n0x61c460\n0x61c470"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61c3e0 | 0x61c40c | 0 | 2 |
| 1 | 0x61c410 | 0x61c410 | 1 | 2 |
| 2 | 0x61c474 | 0x61c480 | 1 | 1 |
| 3 | 0x61c414 | 0x61c430 | 1 | 1 |
| 4 | 0x61c434 | 0x61c434 | 3 | 2 |
| 5 | 0x61c438 | 0x61c45c | 1 | 1 |
| 6 | 0x61c460 | 0x61c470 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x61c3e0\n0x61c40f"]
    BB1["Block 1\n0x61c410\n0x61c413"]
    BB2["Block 2\n0x61c414\n0x61c433"]
    BB3["Block 3\n0x61c434\n0x61c437"]
    BB4["Block 4\n0x61c438\n0x61c45f"]
    BB5["Block 5\n0x61c460\n0x61c473"]
    BB6["Block 6\n0x61c474\n0x61c483"]
    BB7["Block 7\n0x61c484\n0x61c487"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61c3e0 | 0x61c40f | 12 |
| 1 | 0x61c410 | 0x61c413 | 1 |
| 2 | 0x61c414 | 0x61c433 | 8 |
| 3 | 0x61c434 | 0x61c437 | 1 |
| 4 | 0x61c438 | 0x61c45f | 10 |
| 5 | 0x61c460 | 0x61c473 | 5 |
| 6 | 0x61c474 | 0x61c483 | 4 |
| 7 | 0x61c484 | 0x61c487 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pHelpMsg | GxtChar * |
| parameter | helpLabel | char * |
| parameter | bDisplayForever | bool |
| parameter | bQuick | bool |
| parameter | nConditionFlag | uint |
| parameter | bAddToBrief | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326aa0, 8) |
| call_arg | callee: (ram, 0x324510, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x320a40, 8) |

## Call Graph

```mermaid
flowchart LR
    SetHelpMessage["SetHelpMessage"]
    SetHelpMessage_caller["SetHelpMessage"]
    SetHelpMessage_caller --> SetHelpMessage
    AddMessageToQueue_callee["AddMessageToQueue"]
    SetHelpMessage -->|"call"| AddMessageToQueue_callee
    AddToPreviousBriefArray_callee["AddToPreviousBriefArray"]
    SetHelpMessage -->|"call"| AddToPreviousBriefArray_callee
    ClearQueue_callee["ClearQueue"]
    SetHelpMessage -->|"call"| ClearQueue_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetHelpMessage` | `CHud` | `0x321a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddMessageToQueue` | `CWidgetHelpText` | `0x326aa0` | `0x61c430` | No | Yes | AddMessageToQueue |
| `AddToPreviousBriefArray` | `CMessages` | `0x324510` | `0x61c45c` | No | Yes | AddToPreviousBriefArray |
| `ClearQueue` | `CWidgetHelpText` | `0x320a40` | `0x61c47c` | No | Yes | ClearQueue |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941db0` | — | — | DATA | No | Yes |
| `0x321a0c` | CHud::SetHelpMessage | CHud | COMPUTED_CALL | Yes | Yes |
| `0x87a110` | — | — | INDIRECTION | No | Yes |
| `0x8d6a98` | — | — | DATA | No | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```

