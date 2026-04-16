# Function: `Initialise`

> **Qualified Name:** `CWorld::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x606e68` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x606e68` .. `0x606ee3` |

## Function Metadata

**Comment:**

World.cpp:130
DWARF DIE: acbdaa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x606e68
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x3265f0 | CIplStore
 */

/* World.cpp:130
   DWARF DIE: acbdaa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWorld::Initialise(void)

{
  bDoingCarCollisions = '\0';
  bNoMoreCollisionTorque = '\0';
  bIncludeDeadPeds = '\0';
  bIncludeCarTyres = '\0';
  bIncludeBikers = '\0';
  bForceProcessControl = '\0';
  bProcessCutsceneOnly = '\0';
  bSecondShift = '\0';
  pIgnoreEntity = (CEntity *)0x0;
  fWeaponSpreadRate = 0.0;
  CIplStore::Initialise();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x606e70` | **COPY** | `(ram, 0xcdcae9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x606e7c` | **COPY** | `(ram, 0xcdcaea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x606e88` | **COPY** | `(ram, 0xcdcaeb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x606e94` | **COPY** | `(ram, 0xcdcaec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x606ea0` | **COPY** | `(ram, 0xcdcaed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x606eac` | **COPY** | `(ram, 0xcdcaee, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x606eb8` | **COPY** | `(ram, 0xcdcaef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x606ec4` | **COPY** | `(ram, 0xcdcaf0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x606ed0` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x606edc` | **COPY** | `(ram, 0xcdcb00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x606ee0` | **CALL** | `` | `(ram, 0x3265f0, 8)` | Direct function call |
| 11 | `0x606ee0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x606ee0` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x606ee0` | **COPY** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1)` | Direct copy/assignment of a value |
| 14 | `0x606ee0` | **INDIRECT** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x606ee0` | **COPY** | `(ram, 0xcdcaea, 1)` | `(ram, 0xcdcaea, 1)` | Direct copy/assignment of a value |
| 16 | `0x606ee0` | **INDIRECT** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x606ee0` | **COPY** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1)` | Direct copy/assignment of a value |
| 18 | `0x606ee0` | **INDIRECT** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x606ee0` | **COPY** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1)` | Direct copy/assignment of a value |
| 20 | `0x606ee0` | **INDIRECT** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x606ee0` | **COPY** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1)` | Direct copy/assignment of a value |
| 22 | `0x606ee0` | **INDIRECT** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x606ee0` | **COPY** | `(ram, 0xcdcaee, 1)` | `(ram, 0xcdcaee, 1)` | Direct copy/assignment of a value |
| 24 | `0x606ee0` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x606ee0` | **COPY** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1)` | Direct copy/assignment of a value |
| 26 | `0x606ee0` | **INDIRECT** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x606ee0` | **COPY** | `(ram, 0xcdcaf0, 1)` | `(ram, 0xcdcaf0, 1)` | Direct copy/assignment of a value |
| 28 | `0x606ee0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x606ee0` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 30 | `0x606ee0` | **INDIRECT** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x606ee0` | **COPY** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x606e68 | — |
| stmt_0 | StmtNode | assignment | 0x606e70 | 0 |
| expr_1 | ExprNode | (ram, 0xcdcae9, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x606e7c | 1 |
| expr_3 | ExprNode | (ram, 0xcdcaea, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x606e88 | 2 |
| expr_5 | ExprNode | (ram, 0xcdcaeb, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x606e94 | 3 |
| expr_7 | ExprNode | (ram, 0xcdcaec, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x606ea0 | 4 |
| expr_9 | ExprNode | (ram, 0xcdcaed, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x606eac | 5 |
| expr_11 | ExprNode | (ram, 0xcdcaee, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x606eb8 | 6 |
| expr_13 | ExprNode | (ram, 0xcdcaef, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x606ec4 | 7 |
| expr_15 | ExprNode | (ram, 0xcdcaf0, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x606ed0 | 8 |
| expr_17 | ExprNode | (ram, 0xcdcaf8, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x606edc | 9 |
| expr_19 | ExprNode | (ram, 0xcdcb00, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | call | 0x606ee0 | 10 |
| expr_21 | ExprNode | None (ram, 0x3265f0, 8) | — | — |
| stmt_22 | StmtNode | return | 0x606ee0 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x606ee0 | 12 |
| expr_25 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1), (const, 0x44, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x606ee0 | 13 |
| expr_27 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x606ee0 | 14 |
| expr_29 | ExprNode | (ram, 0xcdcaea, 1) (ram, 0xcdcaea, 1), (const, 0x44, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x606ee0 | 15 |
| expr_31 | ExprNode | (ram, 0xcdcaea, 1) (ram, 0xcdcaea, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x606ee0 | 16 |
| expr_33 | ExprNode | (ram, 0xcdcaeb, 1) (ram, 0xcdcaeb, 1), (const, 0x44, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x606ee0 | 17 |
| expr_35 | ExprNode | (ram, 0xcdcaeb, 1) (ram, 0xcdcaeb, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x606ee0 | 18 |
| expr_37 | ExprNode | (ram, 0xcdcaec, 1) (ram, 0xcdcaec, 1), (const, 0x44, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x606ee0 | 19 |
| expr_39 | ExprNode | (ram, 0xcdcaec, 1) (ram, 0xcdcaec, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x606ee0 | 20 |
| expr_41 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1), (const, 0x44, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x606ee0 | 21 |
| expr_43 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x606ee0 | 22 |
| expr_45 | ExprNode | (ram, 0xcdcaee, 1) (ram, 0xcdcaee, 1), (const, 0x44, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x606ee0 | 23 |
| expr_47 | ExprNode | (ram, 0xcdcaee, 1) (ram, 0xcdcaee, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x606ee0 | 24 |
| expr_49 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x44, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x606ee0 | 25 |
| expr_51 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x606ee0 | 26 |
| expr_53 | ExprNode | (ram, 0xcdcaf0, 1) (ram, 0xcdcaf0, 1), (const, 0x44, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x606ee0 | 27 |
| expr_55 | ExprNode | (ram, 0xcdcaf0, 1) (ram, 0xcdcaf0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x606ee0 | 28 |
| expr_57 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x44, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x606ee0 | 29 |
| expr_59 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x606ee0 | 30 |
| expr_61 | ExprNode | (ram, 0xcdcb00, 4) (ram, 0xcdcb00, 4), (const, 0x44, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x606ee0 | 31 |
| expr_63 | ExprNode | (ram, 0xcdcb00, 4) (ram, 0xcdcb00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x606e70 | (ram, 0xcdcae9, 1) = copy((const, 0x0, 1)) | (ram, 0xcdcae9, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x606e7c | (ram, 0xcdcaea, 1) = copy((const, 0x0, 1)) | (ram, 0xcdcaea, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x606e88 | (ram, 0xcdcaeb, 1) = copy((const, 0x0, 1)) | (ram, 0xcdcaeb, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x606e94 | (ram, 0xcdcaec, 1) = copy((const, 0x0, 1)) | (ram, 0xcdcaec, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x606ea0 | (ram, 0xcdcaed, 1) = copy((const, 0x0, 1)) | (ram, 0xcdcaed, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x606eac | (ram, 0xcdcaee, 1) = copy((const, 0x0, 1)) | (ram, 0xcdcaee, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x606eb8 | (ram, 0xcdcaef, 1) = copy((const, 0x0, 1)) | (ram, 0xcdcaef, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x606ec4 | (ram, 0xcdcaf0, 1) = copy((const, 0x0, 1)) | (ram, 0xcdcaf0, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x606ed0 | (ram, 0xcdcaf8, 8) = copy((const, 0x0, 8)) | (ram, 0xcdcaf8, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x606edc | (ram, 0xcdcb00, 4) = copy((const, 0x0, 4)) | (ram, 0xcdcb00, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x606ee0 | (ram, 0x3265f0, 8)() |  | (ram, 0x3265f0, 8) | inferred |
| 11 | 0x606ee0 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x606ee0 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x44, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x44, 4) | inferred |
| 13 | 0x606ee0 | (ram, 0xcdcae9, 1) = copy((ram, 0xcdcae9, 1)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1) | inferred |
| 14 | 0x606ee0 | (ram, 0xcdcaea, 1) = indirect((ram, 0xcdcaea, 1), (const, 0x44, 4)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1), (const, 0x44, 4) | inferred |
| 15 | 0x606ee0 | (ram, 0xcdcaea, 1) = copy((ram, 0xcdcaea, 1)) | (ram, 0xcdcaea, 1) | (ram, 0xcdcaea, 1) | inferred |
| 16 | 0x606ee0 | (ram, 0xcdcaeb, 1) = indirect((ram, 0xcdcaeb, 1), (const, 0x44, 4)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1), (const, 0x44, 4) | inferred |
| 17 | 0x606ee0 | (ram, 0xcdcaeb, 1) = copy((ram, 0xcdcaeb, 1)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1) | inferred |
| 18 | 0x606ee0 | (ram, 0xcdcaec, 1) = indirect((ram, 0xcdcaec, 1), (const, 0x44, 4)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1), (const, 0x44, 4) | inferred |
| 19 | 0x606ee0 | (ram, 0xcdcaec, 1) = copy((ram, 0xcdcaec, 1)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1) | inferred |
| 20 | 0x606ee0 | (ram, 0xcdcaed, 1) = indirect((ram, 0xcdcaed, 1), (const, 0x44, 4)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1), (const, 0x44, 4) | inferred |
| 21 | 0x606ee0 | (ram, 0xcdcaed, 1) = copy((ram, 0xcdcaed, 1)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1) | inferred |
| 22 | 0x606ee0 | (ram, 0xcdcaee, 1) = indirect((ram, 0xcdcaee, 1), (const, 0x44, 4)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1), (const, 0x44, 4) | inferred |
| 23 | 0x606ee0 | (ram, 0xcdcaee, 1) = copy((ram, 0xcdcaee, 1)) | (ram, 0xcdcaee, 1) | (ram, 0xcdcaee, 1) | inferred |
| 24 | 0x606ee0 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x44, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x44, 4) | inferred |
| 25 | 0x606ee0 | (ram, 0xcdcaef, 1) = copy((ram, 0xcdcaef, 1)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1) | inferred |
| 26 | 0x606ee0 | (ram, 0xcdcaf0, 1) = indirect((ram, 0xcdcaf0, 1), (const, 0x44, 4)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1), (const, 0x44, 4) | inferred |
| 27 | 0x606ee0 | (ram, 0xcdcaf0, 1) = copy((ram, 0xcdcaf0, 1)) | (ram, 0xcdcaf0, 1) | (ram, 0xcdcaf0, 1) | inferred |
| 28 | 0x606ee0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x44, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x44, 4) | inferred |
| 29 | 0x606ee0 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 30 | 0x606ee0 | (ram, 0xcdcb00, 4) = indirect((ram, 0xcdcb00, 4), (const, 0x44, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4), (const, 0x44, 4) | inferred |
| 31 | 0x606ee0 | (ram, 0xcdcb00, 4) = copy((ram, 0xcdcb00, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x606e68\n0x606ee0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x606e68 | 0x606ee0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x606e68\n0x606ee3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x606e68 | 0x606ee3 | 31 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3265f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CWorld` | `0x322070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CIplStore` | `0x3265f0` | `0x606ee0` | No | Yes | Initialise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9420e8` | — | — | DATA | No | Yes |
| `0x32207c` | CWorld::Initialise | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879ba0` | — | — | INDIRECTION | No | Yes |
| `0x8d5000` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CWorld::Initialise | CWorld | DATA | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

