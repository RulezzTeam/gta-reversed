# Function: `Menu_ShowNag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x468130` |
| **Signature** | `void Menu_ShowNag(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x468130` .. `0x468157` |

## Function Metadata

**Comment:**

MobileMenuImpl.cpp:373
DWARF DIE: 2e6315
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x468130
 * Signature: void Menu_ShowNag(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitForNag @ 0x3276d0 | MobileMenu
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenuImpl.cpp:373
   DWARF DIE: 2e6315
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void Menu_ShowNag(void)

{
                    /* Begin: inline bool IsActive(MobileMenu * this)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  if ((gMobileMenu.screenStack.numEntries == 0) && (gMobileMenu.pendingScreen == (MenuScreen *)0x0))
  {
    MobileMenu::InitForNag(&gMobileMenu);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46813c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x46813c` | **CBRANCH** | `` | `(ram, 0x468154, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x468144` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x468144` | **CBRANCH** | `` | `(ram, 0x468154, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x468150` | **CALL** | `` | `(ram, 0x3276d0, 8), (unique, 0x1000000b, 8)` | Direct function call |
| 5 | `0x468150` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x468150` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x468150` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 8 | `0x468150` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x468150` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 10 | `0x468150` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x468154` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x468154` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 13 | `0x468154` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x468130 | — |
| block_1 | BlockNode | B1 | 0x468140 | — |
| block_2 | BlockNode | B2 | 0x468154 | — |
| block_3 | BlockNode | B3 | 0x468148 | — |
| stmt_0 | StmtNode | assignment | 0x46813c | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x46813c | 1 |
| expr_3 | ExprNode | None (ram, 0x468154, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x468144 | 2 |
| expr_5 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x468144 | 3 |
| expr_7 | ExprNode | None (ram, 0x468154, 1), (unique, 0x31400, 1) | — | — |
| stmt_8 | StmtNode | call | 0x468150 | 4 |
| expr_9 | ExprNode | None (ram, 0x3276d0, 8), (unique, 0x1000000b, 8) | — | — |
| stmt_10 | StmtNode | return | 0x468150 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x468150 | 6 |
| expr_13 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xf, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x468150 | 7 |
| expr_15 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x468150 | 8 |
| expr_17 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0xf, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x468150 | 9 |
| expr_19 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x468150 | 10 |
| expr_21 | ExprNode | (unique, 0x1000000b, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_22 | StmtNode | return | 0x468154 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x468154 | 12 |
| expr_25 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x468154 | 13 |
| expr_27 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46813c | (unique, 0x31300, 1) = int_equal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 1 | 0x46813c | if ((unique, 0x31300, 1)) goto (ram, 0x468154, 1) |  | (ram, 0x468154, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x468144 | (unique, 0x31400, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x468144 | if ((unique, 0x31400, 1)) goto (ram, 0x468154, 1) |  | (ram, 0x468154, 1), (unique, 0x31400, 1) | inferred |
| 4 | 0x468150 | (ram, 0x3276d0, 8)((unique, 0x1000000b, 8)) |  | (ram, 0x3276d0, 8), (unique, 0x1000000b, 8) | inferred |
| 5 | 0x468150 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x468150 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xf, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xf, 4) | inferred |
| 7 | 0x468150 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 8 | 0x468150 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xf, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xf, 4) | inferred |
| 9 | 0x468150 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 10 | 0x468150 | (unique, 0x1000000b, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000000b, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 11 | 0x468154 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x468154 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 13 | 0x468154 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x468130\n0x46813c"]
    BB1["Block 1\n0x468140\n0x468144"]
    BB2["Block 2\n0x468154\n0x468154"]
    BB3["Block 3\n0x468148\n0x468150"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x468130 | 0x46813c | 0 | 2 |
| 1 | 0x468140 | 0x468144 | 1 | 2 |
| 2 | 0x468154 | 0x468154 | 2 | 0 |
| 3 | 0x468148 | 0x468150 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x468130\n0x46813f"]
    BB1["Block 1\n0x468140\n0x468147"]
    BB2["Block 2\n0x468148\n0x468153"]
    BB3["Block 3\n0x468154\n0x468157"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x468130 | 0x46813f | 4 |
| 1 | 0x468140 | 0x468147 | 2 |
| 2 | 0x468148 | 0x468153 | 3 |
| 3 | 0x468154 | 0x468157 | 1 |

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
| call_arg | callee: (ram, 0x3276d0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_ShowNag["Menu_ShowNag"]
    Menu_ShowNag_caller["Menu_ShowNag"]
    Menu_ShowNag_caller --> Menu_ShowNag
    InitForNag_callee["InitForNag"]
    Menu_ShowNag -->|"call"| InitForNag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_ShowNag` | `—` | `0x32aa00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitForNag` | `MobileMenu` | `0x3276d0` | `0x468150` | No | Yes | InitForNag |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9465b0` | — | — | DATA | No | Yes |
| `0x32aa0c` | Menu_ShowNag | — | COMPUTED_CALL | Yes | Yes |
| `0x86efd8` | — | — | INDIRECTION | No | Yes |
| `0x8a9400` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | Menu_ShowNag | — | DATA | Yes | Yes |
