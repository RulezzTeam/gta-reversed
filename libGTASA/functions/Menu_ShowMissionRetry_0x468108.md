# Function: `Menu_ShowMissionRetry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x468108` |
| **Signature** | `void Menu_ShowMissionRetry(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x468108` .. `0x46812f` |

## Function Metadata

**Comment:**

MobileMenuImpl.cpp:367
DWARF DIE: 2e62c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x468108
 * Signature: void Menu_ShowMissionRetry(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitForRetry @ 0x31e8b0 | MobileMenu
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenuImpl.cpp:367
   DWARF DIE: 2e62c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void Menu_ShowMissionRetry(void)

{
                    /* Begin: inline bool IsActive(MobileMenu * this)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  if ((gMobileMenu.screenStack.numEntries == 0) && (gMobileMenu.pendingScreen == (MenuScreen *)0x0))
  {
    MobileMenu::InitForRetry(&gMobileMenu);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x468114` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x468114` | **CBRANCH** | `` | `(ram, 0x46812c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x46811c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x46811c` | **CBRANCH** | `` | `(ram, 0x46812c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x468128` | **CALL** | `` | `(ram, 0x31e8b0, 8), (unique, 0x1000000b, 8)` | Direct function call |
| 5 | `0x468128` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x468128` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x468128` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 8 | `0x468128` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x468128` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 10 | `0x468128` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x46812c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x46812c` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 13 | `0x46812c` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |

## Decompiler AST

Nodes: 33 | Edges: 32

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x468108 | — |
| block_1 | BlockNode | B1 | 0x468118 | — |
| block_2 | BlockNode | B2 | 0x46812c | — |
| block_3 | BlockNode | B3 | 0x468120 | — |
| stmt_0 | StmtNode | assignment | 0x468114 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x468114 | 1 |
| expr_3 | ExprNode | None (ram, 0x46812c, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x46811c | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x46811c | 3 |
| expr_7 | ExprNode | None (ram, 0x46812c, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | call | 0x468128 | 4 |
| expr_9 | ExprNode | None (ram, 0x31e8b0, 8), (unique, 0x1000000b, 8) | — | — |
| stmt_10 | StmtNode | return | 0x468128 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x468128 | 6 |
| expr_13 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xf, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x468128 | 7 |
| expr_15 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x468128 | 8 |
| expr_17 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xf, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x468128 | 9 |
| expr_19 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x468128 | 10 |
| expr_21 | ExprNode | (unique, 0x1000000b, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_22 | StmtNode | return | 0x46812c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x46812c | 12 |
| expr_25 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x46812c | 13 |
| expr_27 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x468114 | (unique, 0x31300, 1) = int_equal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 1 | 0x468114 | if ((unique, 0x31300, 1)) goto (ram, 0x46812c, 1) |  | (ram, 0x46812c, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x46811c | (unique, 0x31400, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x46811c | if ((unique, 0x31400, 1)) goto (ram, 0x46812c, 1) |  | (ram, 0x46812c, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x468128 | (ram, 0x31e8b0, 8)((unique, 0x1000000b, 8)) |  | (ram, 0x31e8b0, 8), (unique, 0x1000000b, 8) | inferred |
| 5 | 0x468128 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x468128 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xf, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xf, 4) | inferred |
| 7 | 0x468128 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 8 | 0x468128 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xf, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xf, 4) | inferred |
| 9 | 0x468128 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 10 | 0x468128 | (unique, 0x1000000b, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000000b, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 11 | 0x46812c | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x46812c | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 13 | 0x46812c | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x468108\n0x468114"]
    BB1["Block 1\n0x468118\n0x46811c"]
    BB2["Block 2\n0x46812c\n0x46812c"]
    BB3["Block 3\n0x468120\n0x468128"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x468108 | 0x468114 | 0 | 2 |
| 1 | 0x468118 | 0x46811c | 1 | 2 |
| 2 | 0x46812c | 0x46812c | 2 | 0 |
| 3 | 0x468120 | 0x468128 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x468108\n0x468117"]
    BB1["Block 1\n0x468118\n0x46811f"]
    BB2["Block 2\n0x468120\n0x46812b"]
    BB3["Block 3\n0x46812c\n0x46812f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x468108 | 0x468117 | 4 |
| 1 | 0x468118 | 0x46811f | 2 |
| 2 | 0x468120 | 0x46812b | 3 |
| 3 | 0x46812c | 0x46812f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e8b0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_ShowMissionRetry["Menu_ShowMissionRetry"]
    Menu_ShowMissionRetry_caller["Menu_ShowMissionRetry"]
    Menu_ShowMissionRetry_caller --> Menu_ShowMissionRetry
    InitForRetry_callee["InitForRetry"]
    Menu_ShowMissionRetry -->|"call"| InitForRetry_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_ShowMissionRetry` | `—` | `0x31fc30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitForRetry` | `MobileMenu` | `0x31e8b0` | `0x468128` | No | Yes | InitForRetry |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940ec8` | — | — | DATA | No | Yes |
| `0x31fc3c` | Menu_ShowMissionRetry | — | COMPUTED_CALL | Yes | Yes |
| `0x86efd0` | — | — | INDIRECTION | No | Yes |
| `0x8a93e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | Menu_ShowMissionRetry | — | DATA | Yes | Yes |
