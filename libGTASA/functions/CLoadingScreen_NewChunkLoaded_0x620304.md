# Function: `NewChunkLoaded`

> **Qualified Name:** `CLoadingScreen::NewChunkLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x620304` |
| **Signature** | `void NewChunkLoaded(void)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadingScreen` |
| **Class** | `CLoadingScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x620304` .. `0x62036f` |

## Function Metadata

**Comment:**

loadingscreen.cpp:324
DWARF DIE: b1494c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x620304
 * Qualified namespace: CLoadingScreen
 * Class / struct (namespace): CLoadingScreen
 * Signature: void NewChunkLoaded(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DisplayPCScreen @ 0x620370 | CLoadingScreen
 * TYPE: float | float
 */

/* loadingscreen.cpp:324
   DWARF DIE: b1494c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CLoadingScreen::NewChunkLoaded(void)

{
  float fVar1;
  
                    /* Unresolved local var: int TotalChunckCount@[???] */
  if (m_bActive) {
    fVar1 = (float)m_numChunksLoaded;
    m_chunkBarAppeared = 1;
    m_numChunksLoaded = m_numChunksLoaded + 1;
    m_PercentLoaded = (fVar1 * 99.999) / (float)m_nChunksToLoad;
    DisplayPCScreen();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x620310` | **CBRANCH** | `` | `(ram, 0x62036c, 1), (ram, 0xd20ed8, 1)` | Conditional branch based on boolean condition |
| 1 | `0x620338` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0x986b4c, 4)` | P-code operation |
| 2 | `0x62033c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42c7ff7d, 4)` | Floating-point multiplication |
| 3 | `0x620348` | **COPY** | `(ram, 0x986b54, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 4 | `0x62034c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x986b4c, 4), (const, 0x1, 4)` | Integer addition |
| 5 | `0x62035c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0x986b50, 4)` | P-code operation |
| 6 | `0x620360` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 7 | `0x620368` | **CALL** | `` | `(ram, 0x620370, 8)` | Direct function call |
| 8 | `0x620368` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x620368` | **INDIRECT** | `(ram, 0x986b4c, 4)` | `(unique, 0x22f00, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x620368` | **COPY** | `(ram, 0x986b4c, 4)` | `(ram, 0x986b4c, 4)` | Direct copy/assignment of a value |
| 11 | `0x620368` | **INDIRECT** | `(ram, 0x986b50, 4)` | `(ram, 0x986b50, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x620368` | **COPY** | `(ram, 0x986b50, 4)` | `(ram, 0x986b50, 4)` | Direct copy/assignment of a value |
| 13 | `0x620368` | **INDIRECT** | `(ram, 0x986b54, 4)` | `(ram, 0x986b54, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x620368` | **COPY** | `(ram, 0x986b54, 4)` | `(ram, 0x986b54, 4)` | Direct copy/assignment of a value |
| 15 | `0x620368` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x620368` | **COPY** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1)` | Direct copy/assignment of a value |
| 17 | `0x620368` | **INDIRECT** | `(ram, 0xd20f04, 4)` | `(register, 0x5000, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x620368` | **COPY** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4)` | Direct copy/assignment of a value |
| 19 | `0x62036c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x62036c` | **COPY** | `(ram, 0x986b4c, 4)` | `(ram, 0x986b4c, 4)` | Direct copy/assignment of a value |
| 21 | `0x62036c` | **COPY** | `(ram, 0x986b50, 4)` | `(ram, 0x986b50, 4)` | Direct copy/assignment of a value |
| 22 | `0x62036c` | **COPY** | `(ram, 0x986b54, 4)` | `(ram, 0x986b54, 4)` | Direct copy/assignment of a value |
| 23 | `0x62036c` | **COPY** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1)` | Direct copy/assignment of a value |
| 24 | `0x62036c` | **COPY** | `(ram, 0xd20f04, 4)` | `(ram, 0xd20f04, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5020, 4) | ? | — | 27 | 32 | 5 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x620304 | — |
| block_1 | BlockNode | B1 | 0x62036c | — |
| block_2 | BlockNode | B2 | 0x620314 | — |
| stmt_0 | StmtNode | branch | 0x620310 | 0 |
| expr_1 | ExprNode | None (ram, 0x62036c, 1), (ram, 0xd20ed8, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x620338 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (ram, 0x986b4c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x62033c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42c7ff7d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x620348 | 3 |
| expr_7 | ExprNode | (ram, 0x986b54, 4) (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x62034c | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (ram, 0x986b4c, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x62035c | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (ram, 0x986b50, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x620360 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_14 | StmtNode | call | 0x620368 | 7 |
| expr_15 | ExprNode | None (ram, 0x620370, 8) | — | — |
| stmt_16 | StmtNode | return | 0x620368 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x620368 | 9 |
| expr_19 | ExprNode | (ram, 0x986b4c, 4) (unique, 0x22f00, 4), (const, 0x46, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x620368 | 10 |
| expr_21 | ExprNode | (ram, 0x986b4c, 4) (ram, 0x986b4c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x620368 | 11 |
| expr_23 | ExprNode | (ram, 0x986b50, 4) (ram, 0x986b50, 4), (const, 0x46, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x620368 | 12 |
| expr_25 | ExprNode | (ram, 0x986b50, 4) (ram, 0x986b50, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x620368 | 13 |
| expr_27 | ExprNode | (ram, 0x986b54, 4) (ram, 0x986b54, 4), (const, 0x46, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x620368 | 14 |
| expr_29 | ExprNode | (ram, 0x986b54, 4) (ram, 0x986b54, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x620368 | 15 |
| expr_31 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x46, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x620368 | 16 |
| expr_33 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x620368 | 17 |
| expr_35 | ExprNode | (ram, 0xd20f04, 4) (register, 0x5000, 4), (const, 0x46, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x620368 | 18 |
| expr_37 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4) | — | — |
| stmt_38 | StmtNode | return | 0x62036c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x62036c | 20 |
| expr_41 | ExprNode | (ram, 0x986b4c, 4) (ram, 0x986b4c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x62036c | 21 |
| expr_43 | ExprNode | (ram, 0x986b50, 4) (ram, 0x986b50, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x62036c | 22 |
| expr_45 | ExprNode | (ram, 0x986b54, 4) (ram, 0x986b54, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x62036c | 23 |
| expr_47 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x62036c | 24 |
| expr_49 | ExprNode | (ram, 0xd20f04, 4) (ram, 0xd20f04, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x620310 | if ((ram, 0xd20ed8, 1)) goto (ram, 0x62036c, 1) |  | (ram, 0x62036c, 1), (ram, 0xd20ed8, 1) | inferred |
| 1 | 0x620338 | (register, 0x5020, 4) = int2float((ram, 0x986b4c, 4)) | (register, 0x5020, 4) | (ram, 0x986b4c, 4) | inferred |
| 2 | 0x62033c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x42c7ff7d, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42c7ff7d, 4) | inferred |
| 3 | 0x620348 | (ram, 0x986b54, 4) = copy((const, 0x1, 4)) | (ram, 0x986b54, 4) | (const, 0x1, 4) | inferred |
| 4 | 0x62034c | (unique, 0x22f00, 4) = (ram, 0x986b4c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x986b4c, 4), (const, 0x1, 4) | exact |
| 5 | 0x62035c | (register, 0x5020, 4) = int2float((ram, 0x986b50, 4)) | (register, 0x5020, 4) | (ram, 0x986b50, 4) | inferred |
| 6 | 0x620360 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 7 | 0x620368 | (ram, 0x620370, 8)() |  | (ram, 0x620370, 8) | inferred |
| 8 | 0x620368 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x620368 | (ram, 0x986b4c, 4) = indirect((unique, 0x22f00, 4), (const, 0x46, 4)) | (ram, 0x986b4c, 4) | (unique, 0x22f00, 4), (const, 0x46, 4) | inferred |
| 10 | 0x620368 | (ram, 0x986b4c, 4) = copy((ram, 0x986b4c, 4)) | (ram, 0x986b4c, 4) | (ram, 0x986b4c, 4) | inferred |
| 11 | 0x620368 | (ram, 0x986b50, 4) = indirect((ram, 0x986b50, 4), (const, 0x46, 4)) | (ram, 0x986b50, 4) | (ram, 0x986b50, 4), (const, 0x46, 4) | inferred |
| 12 | 0x620368 | (ram, 0x986b50, 4) = copy((ram, 0x986b50, 4)) | (ram, 0x986b50, 4) | (ram, 0x986b50, 4) | inferred |
| 13 | 0x620368 | (ram, 0x986b54, 4) = indirect((ram, 0x986b54, 4), (const, 0x46, 4)) | (ram, 0x986b54, 4) | (ram, 0x986b54, 4), (const, 0x46, 4) | inferred |
| 14 | 0x620368 | (ram, 0x986b54, 4) = copy((ram, 0x986b54, 4)) | (ram, 0x986b54, 4) | (ram, 0x986b54, 4) | inferred |
| 15 | 0x620368 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x46, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x46, 4) | inferred |
| 16 | 0x620368 | (ram, 0xd20ed8, 1) = copy((ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1) | inferred |
| 17 | 0x620368 | (ram, 0xd20f04, 4) = indirect((register, 0x5000, 4), (const, 0x46, 4)) | (ram, 0xd20f04, 4) | (register, 0x5000, 4), (const, 0x46, 4) | inferred |
| 18 | 0x620368 | (ram, 0xd20f04, 4) = copy((ram, 0xd20f04, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4) | inferred |
| 19 | 0x62036c | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x62036c | (ram, 0x986b4c, 4) = copy((ram, 0x986b4c, 4)) | (ram, 0x986b4c, 4) | (ram, 0x986b4c, 4) | inferred |
| 21 | 0x62036c | (ram, 0x986b50, 4) = copy((ram, 0x986b50, 4)) | (ram, 0x986b50, 4) | (ram, 0x986b50, 4) | inferred |
| 22 | 0x62036c | (ram, 0x986b54, 4) = copy((ram, 0x986b54, 4)) | (ram, 0x986b54, 4) | (ram, 0x986b54, 4) | inferred |
| 23 | 0x62036c | (ram, 0xd20ed8, 1) = copy((ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1) | inferred |
| 24 | 0x62036c | (ram, 0xd20f04, 4) = copy((ram, 0xd20f04, 4)) | (ram, 0xd20f04, 4) | (ram, 0xd20f04, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x620304\n0x620310"]
    BB1["Block 1\n0x62036c\n0x62036c"]
    BB2["Block 2\n0x620314\n0x620368"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x620304 | 0x620310 | 0 | 2 |
| 1 | 0x62036c | 0x62036c | 1 | 0 |
| 2 | 0x620314 | 0x620368 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x620304\n0x620313"]
    BB1["Block 1\n0x620314\n0x62036b"]
    BB2["Block 2\n0x62036c\n0x62036f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x620304 | 0x620313 | 4 |
| 1 | 0x620314 | 0x62036b | 22 |
| 2 | 0x62036c | 0x62036f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x620370, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NewChunkLoaded["NewChunkLoaded"]
    NewChunkLoaded_caller["NewChunkLoaded"]
    NewChunkLoaded_caller --> NewChunkLoaded
    DisplayPCScreen_callee["DisplayPCScreen"]
    NewChunkLoaded -->|"call"| DisplayPCScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NewChunkLoaded` | `CLoadingScreen` | `0x32e880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DisplayPCScreen` | `CLoadingScreen` | `0x620370` | `0x620368` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9484f0` | — | — | DATA | No | Yes |
| `0x32e88c` | CLoadingScreen::NewChunkLoaded | CLoadingScreen | COMPUTED_CALL | Yes | Yes |
| `0x87a220` | — | — | INDIRECTION | No | Yes |
| `0x8d6f50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CLoadingScreen::NewChunkLoaded | CLoadingScreen | DATA | Yes | Yes |

## Class Context: `CLoadingScreen`

```mermaid
classDiagram
    class CLoadingScreen {
        undefined ?
        Pause()
        Continue()
        DisplayPCScreen()
        RenderSplash()
        SetLoadingBarMsg()
    }
    note "No inheritance relations found"
```

