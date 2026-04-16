# Function: `CanWePlayNewScannerDialogue`

> **Qualified Name:** `CAEPoliceScannerAudioEntity::CanWePlayNewScannerDialogue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57ae34` |
| **Signature** | `Bool8 CanWePlayNewScannerDialogue(void)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEPoliceScannerAudioEntity` |
| **Class** | `CAEPoliceScannerAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x57ae34` .. `0x57ae97` |

## Function Metadata

**Comment:**

AEPoliceScannerAudioEntity.cpp:1429
DWARF DIE: 8d77c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57ae34
 * Qualified namespace: CAEPoliceScannerAudioEntity
 * Class / struct (namespace): CAEPoliceScannerAudioEntity
 * Signature: Bool8 CanWePlayNewScannerDialogue(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPoliceScannerAudioEntity.cpp:1429
   DWARF DIE: 8d77c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Bool8 CAEPoliceScannerAudioEntity::CanWePlayNewScannerDialogue(void)

{
  bool bVar1;
  
  if (s_nScannerPlaybackState != 0) {
    return '\0';
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  bVar1 = false;
  if ((s_NextNewScannerDialogueTime <= CTimer::m_snTimeInMilliseconds) &&
     (!TheCamera.m_WideScreenOn)) {
    bVar1 = s_bScannerDisabled == '\0';
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57ae40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab996, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1 | `0x57ae40` | **CBRANCH** | `` | `(ram, 0x57ae4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x57ae48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3 | `0x57ae48` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x57ae48` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 5 | `0x57ae48` | **COPY** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1)` | Direct copy/assignment of a value |
| 6 | `0x57ae48` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 7 | `0x57ae48` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 8 | `0x57ae48` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 9 | `0x57ae5c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x57ae68` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(ram, 0xcab990, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than-or-equal (<=) |
| 11 | `0x57ae6c` | **CBRANCH** | `` | `(ram, 0x57ae94, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12 | `0x57ae7c` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0xcba913, 1)` | Boolean NOT (logical negation) |
| 13 | `0x57ae7c` | **CBRANCH** | `` | `(ram, 0x57ae94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x57ae8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcab994, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x57ae94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x57ae94` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 17 | `0x57ae94` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x57ae94` | **COPY** | `(ram, 0xcab990, 4)` | `(ram, 0xcab990, 4)` | Direct copy/assignment of a value |
| 19 | `0x57ae94` | **COPY** | `(ram, 0xcab994, 1)` | `(ram, 0xcab994, 1)` | Direct copy/assignment of a value |
| 20 | `0x57ae94` | **COPY** | `(ram, 0xcab996, 2)` | `(ram, 0xcab996, 2)` | Direct copy/assignment of a value |
| 21 | `0x57ae94` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 22 | `0x57ae94` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x108, 1) | ? | — | 56 | 105 | 49 |
| bVar1 | (register, 0x4000, 1) | ? | — | 80 | 105 | 25 |
| bVar1 | (register, 0x4000, 1) | ? | — | 105 | 106 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x57ae94 | COPY@0x57ae94 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 53 | Edges: 52

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57ae34 | — |
| block_1 | BlockNode | B1 | 0x57ae4c | — |
| block_2 | BlockNode | B2 | 0x57ae70 | — |
| block_3 | BlockNode | B3 | 0x57ae80 | — |
| block_4 | BlockNode | B4 | 0x57ae94 | — |
| block_5 | BlockNode | B5 | 0x57ae44 | — |
| stmt_0 | StmtNode | assignment | 0x57ae40 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab996, 2), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x57ae40 | 1 |
| expr_3 | ExprNode | None (ram, 0x57ae4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | return | 0x57ae48 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x57ae48 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x57ae48 | 4 |
| expr_9 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x57ae48 | 5 |
| expr_11 | ExprNode | (ram, 0xcab994, 1) (ram, 0xcab994, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x57ae48 | 6 |
| expr_13 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x57ae48 | 7 |
| expr_15 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x57ae48 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x57ae5c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x57ae68 | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (ram, 0xcab990, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x57ae6c | 11 |
| expr_23 | ExprNode | None (ram, 0x57ae94, 1), (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x57ae7c | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (ram, 0xcba913, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x57ae7c | 13 |
| expr_27 | ExprNode | None (ram, 0x57ae94, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x57ae8c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (ram, 0xcab994, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | return | 0x57ae94 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x57ae94 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x57ae94 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_36 | StmtNode | assignment | 0x57ae94 | 18 |
| expr_37 | ExprNode | (ram, 0xcab990, 4) (ram, 0xcab990, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x57ae94 | 19 |
| expr_39 | ExprNode | (ram, 0xcab994, 1) (ram, 0xcab994, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x57ae94 | 20 |
| expr_41 | ExprNode | (ram, 0xcab996, 2) (ram, 0xcab996, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x57ae94 | 21 |
| expr_43 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x57ae94 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57ae40 | (unique, 0x31500, 1) = int_notequal((ram, 0xcab996, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcab996, 2), (const, 0x0, 2) | inferred |
| 1 | 0x57ae40 | if ((unique, 0x31500, 1)) goto (ram, 0x57ae4c, 1) |  | (ram, 0x57ae4c, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x57ae48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 3 | 0x57ae48 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x57ae48 | (ram, 0xcab990, 4) = copy((ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4) | inferred |
| 5 | 0x57ae48 | (ram, 0xcab994, 1) = copy((ram, 0xcab994, 1)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1) | inferred |
| 6 | 0x57ae48 | (ram, 0xcab996, 2) = copy((ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2) | inferred |
| 7 | 0x57ae48 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 8 | 0x57ae48 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 9 | 0x57ae5c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x57ae68 | (register, 0x105, 1) = int_lessequal((ram, 0xcab990, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (ram, 0xcab990, 4), (ram, 0xcdc558, 4) | inferred |
| 11 | 0x57ae6c | if ((register, 0x105, 1)) goto (ram, 0x57ae94, 1) |  | (ram, 0x57ae94, 1), (register, 0x105, 1) | inferred |
| 12 | 0x57ae7c | (unique, 0x31300, 1) = bool_negate((ram, 0xcba913, 1)) | (unique, 0x31300, 1) | (ram, 0xcba913, 1) | inferred |
| 13 | 0x57ae7c | if ((unique, 0x31300, 1)) goto (ram, 0x57ae94, 1) |  | (ram, 0x57ae94, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x57ae8c | (register, 0x108, 1) = int_equal((ram, 0xcab994, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xcab994, 1), (const, 0x0, 1) | inferred |
| 15 | 0x57ae94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x57ae94 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 17 | 0x57ae94 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x108, 1) | inferred |
| 18 | 0x57ae94 | (ram, 0xcab990, 4) = copy((ram, 0xcab990, 4)) | (ram, 0xcab990, 4) | (ram, 0xcab990, 4) | inferred |
| 19 | 0x57ae94 | (ram, 0xcab994, 1) = copy((ram, 0xcab994, 1)) | (ram, 0xcab994, 1) | (ram, 0xcab994, 1) | inferred |
| 20 | 0x57ae94 | (ram, 0xcab996, 2) = copy((ram, 0xcab996, 2)) | (ram, 0xcab996, 2) | (ram, 0xcab996, 2) | inferred |
| 21 | 0x57ae94 | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 22 | 0x57ae94 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x57ae34\n0x57ae40"]
    BB1["Block 1\n0x57ae4c\n0x57ae6c"]
    BB2["Block 2\n0x57ae70\n0x57ae7c"]
    BB3["Block 3\n0x57ae80\n0x57ae90"]
    BB4["Block 4\n0x57ae94\n0x57ae94"]
    BB5["Block 5\n0x57ae44\n0x57ae48"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57ae34 | 0x57ae40 | 0 | 2 |
| 1 | 0x57ae4c | 0x57ae6c | 1 | 2 |
| 2 | 0x57ae70 | 0x57ae7c | 1 | 2 |
| 3 | 0x57ae80 | 0x57ae90 | 1 | 1 |
| 4 | 0x57ae94 | 0x57ae94 | 3 | 0 |
| 5 | 0x57ae44 | 0x57ae48 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x57ae34\n0x57ae43"]
    BB1["Block 1\n0x57ae44\n0x57ae4b"]
    BB2["Block 2\n0x57ae4c\n0x57ae6f"]
    BB3["Block 3\n0x57ae70\n0x57ae7f"]
    BB4["Block 4\n0x57ae80\n0x57ae93"]
    BB5["Block 5\n0x57ae94\n0x57ae97"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57ae34 | 0x57ae43 | 4 |
| 1 | 0x57ae44 | 0x57ae4b | 2 |
| 2 | 0x57ae4c | 0x57ae6f | 9 |
| 3 | 0x57ae70 | 0x57ae7f | 4 |
| 4 | 0x57ae80 | 0x57ae93 | 5 |
| 5 | 0x57ae94 | 0x57ae97 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876a00` | — | — | INDIRECTION | No | Yes |
| `0x8c84b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CAEPoliceScannerAudioEntity::CanWePlayNewScannerDialogue | CAEPoliceScannerAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEPoliceScannerAudioEntity`

```mermaid
classDiagram
    class CAEPoliceScannerAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ~CAEPoliceScannerAudioEntity()
        Reset()
        StopScanner()
        DisableScanner()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f6e0`
