# Function: `DrawHelpText`

> **Qualified Name:** `CHud::DrawHelpText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61dff0` |
| **Signature** | `void DrawHelpText(void)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x61dff0` .. `0x61e02b` |

## Function Metadata

**Comment:**

hud.cpp:1659
DWARF DIE: b0a27b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61dff0
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void DrawHelpText(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Process @ 0x3244f0 | CWidgetHelpText
 */

/* WARNING: Struct "CWidgetHelpText": ignoring overlapping field "m_fTextAlpha" */
/* hud.cpp:1659
   DWARF DIE: b0a27b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CHud::DrawHelpText(void)

{
                    /* Begin: inline bool IsCutsceneRunning(void) */
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CWidgetHelpText * pWidgetHelpText@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if ((CGarages::MessageIDString[0] == '\0' && !CCutsceneMgr::ms_running) &&
     (CTouchInterface::m_pWidgets[0xa2] != (CWidget *)0x0)) {
    CWidgetHelpText::Process((CWidgetHelpText *)CTouchInterface::m_pWidgets[0xa2]);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61e010` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x1000000a, 1), (unique, 0x1000000b, 1)` | Boolean AND |
| 1 | `0x61e010` | **CBRANCH** | `` | `(ram, 0x61e018, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x61e010` | **INT_EQUAL** | `(unique, 0x1000000a, 1)` | `(ram, 0xa8556c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x61e010` | **BOOL_NEGATE** | `(unique, 0x1000000b, 1)` | `(ram, 0xca8925, 1)` | Boolean NOT (logical negation) |
| 4 | `0x61e014` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x61e014` | **COPY** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8)` | Direct copy/assignment of a value |
| 6 | `0x61e014` | **COPY** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1)` | Direct copy/assignment of a value |
| 7 | `0x61e014` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 8 | `0x61e024` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2520, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x61e024` | **CBRANCH** | `` | `(ram, 0x61e014, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x61e028` | **CALL** | `` | `(ram, 0x3244f0, 8), (unique, 0x1000000d, 8)` | Direct function call |
| 11 | `0x61e028` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x61e028` | **INDIRECT** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x61e028` | **COPY** | `(ram, 0x9d2520, 8)` | `(ram, 0x9d2520, 8)` | Direct copy/assignment of a value |
| 14 | `0x61e028` | **INDIRECT** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x61e028` | **COPY** | `(ram, 0xa8556c, 1)` | `(ram, 0xa8556c, 1)` | Direct copy/assignment of a value |
| 16 | `0x61e028` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x61e028` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 18 | `0x61e028` | **CAST** | `(unique, 0x1000000d, 8)` | `(ram, 0x9d2520, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_AND | Boolean AND |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61dff0 | — |
| block_1 | BlockNode | B1 | 0x61e018 | — |
| block_2 | BlockNode | B2 | 0x61e028 | — |
| block_3 | BlockNode | B3 | 0x61e014 | — |
| stmt_0 | StmtNode | assignment | 0x61e010 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000000a, 1), (unique, 0x1000000b, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x61e010 | 1 |
| expr_3 | ExprNode | None (ram, 0x61e018, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x61e010 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 1) (ram, 0xa8556c, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x61e010 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000b, 1) (ram, 0xca8925, 1) | — | — |
| stmt_8 | StmtNode | return | 0x61e014 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x61e014 | 5 |
| expr_11 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x61e014 | 6 |
| expr_13 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x61e014 | 7 |
| expr_15 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x61e024 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2520, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x61e024 | 9 |
| expr_19 | ExprNode | None (ram, 0x61e014, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x61e028 | 10 |
| expr_21 | ExprNode | None (ram, 0x3244f0, 8), (unique, 0x1000000d, 8) | — | — |
| stmt_22 | StmtNode | return | 0x61e028 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x61e028 | 12 |
| expr_25 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8), (const, 0x1b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x61e028 | 13 |
| expr_27 | ExprNode | (ram, 0x9d2520, 8) (ram, 0x9d2520, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x61e028 | 14 |
| expr_29 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1), (const, 0x1b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x61e028 | 15 |
| expr_31 | ExprNode | (ram, 0xa8556c, 1) (ram, 0xa8556c, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x61e028 | 16 |
| expr_33 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x1b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x61e028 | 17 |
| expr_35 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x61e028 | 18 |
| expr_37 | ExprNode | (unique, 0x1000000d, 8) (ram, 0x9d2520, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61e010 | (unique, 0x31500, 1) = bool_and((unique, 0x1000000a, 1), (unique, 0x1000000b, 1)) | (unique, 0x31500, 1) | (unique, 0x1000000a, 1), (unique, 0x1000000b, 1) | inferred |
| 1 | 0x61e010 | if ((unique, 0x31500, 1)) goto (ram, 0x61e018, 1) |  | (ram, 0x61e018, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x61e010 | (unique, 0x1000000a, 1) = int_equal((ram, 0xa8556c, 1), (const, 0x0, 1)) | (unique, 0x1000000a, 1) | (ram, 0xa8556c, 1), (const, 0x0, 1) | inferred |
| 3 | 0x61e010 | (unique, 0x1000000b, 1) = bool_negate((ram, 0xca8925, 1)) | (unique, 0x1000000b, 1) | (ram, 0xca8925, 1) | inferred |
| 4 | 0x61e014 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x61e014 | (ram, 0x9d2520, 8) = copy((ram, 0x9d2520, 8)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8) | inferred |
| 6 | 0x61e014 | (ram, 0xa8556c, 1) = copy((ram, 0xa8556c, 1)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1) | inferred |
| 7 | 0x61e014 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 8 | 0x61e024 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2520, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2520, 8), (const, 0x0, 8) | inferred |
| 9 | 0x61e024 | if ((unique, 0x31600, 1)) goto (ram, 0x61e014, 1) |  | (ram, 0x61e014, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x61e028 | (ram, 0x3244f0, 8)((unique, 0x1000000d, 8)) |  | (ram, 0x3244f0, 8), (unique, 0x1000000d, 8) | inferred |
| 11 | 0x61e028 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x61e028 | (ram, 0x9d2520, 8) = indirect((ram, 0x9d2520, 8), (const, 0x1b, 4)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8), (const, 0x1b, 4) | inferred |
| 13 | 0x61e028 | (ram, 0x9d2520, 8) = copy((ram, 0x9d2520, 8)) | (ram, 0x9d2520, 8) | (ram, 0x9d2520, 8) | inferred |
| 14 | 0x61e028 | (ram, 0xa8556c, 1) = indirect((ram, 0xa8556c, 1), (const, 0x1b, 4)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1), (const, 0x1b, 4) | inferred |
| 15 | 0x61e028 | (ram, 0xa8556c, 1) = copy((ram, 0xa8556c, 1)) | (ram, 0xa8556c, 1) | (ram, 0xa8556c, 1) | inferred |
| 16 | 0x61e028 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x1b, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x1b, 4) | inferred |
| 17 | 0x61e028 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 18 | 0x61e028 | (unique, 0x1000000d, 8) = cast((ram, 0x9d2520, 8)) | (unique, 0x1000000d, 8) | (ram, 0x9d2520, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x61dff0\n0x61e010"]
    BB1["Block 1\n0x61e018\n0x61e024"]
    BB2["Block 2\n0x61e028\n0x61e028"]
    BB3["Block 3\n0x61e014\n0x61e014"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61dff0 | 0x61e010 | 0 | 2 |
| 1 | 0x61e018 | 0x61e024 | 1 | 2 |
| 2 | 0x61e028 | 0x61e028 | 1 | 0 |
| 3 | 0x61e014 | 0x61e014 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x61dff0\n0x61e013"]
    BB1["Block 1\n0x61e014\n0x61e017"]
    BB2["Block 2\n0x61e018\n0x61e027"]
    BB3["Block 3\n0x61e028\n0x61e02b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61dff0 | 0x61e013 | 9 |
| 1 | 0x61e014 | 0x61e017 | 1 |
| 2 | 0x61e018 | 0x61e027 | 4 |
| 3 | 0x61e028 | 0x61e02b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3244f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawHelpText["DrawHelpText"]
    Process_callee["Process"]
    DrawHelpText -->|"call"| Process_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Process` | `CWidgetHelpText` | `0x3244f0` | `0x61e028` | No | Yes | Process |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a170` | — | — | INDIRECTION | No | Yes |
| `0x8d6c40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CHud::DrawHelpText | CHud | DATA | Yes | Yes |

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

