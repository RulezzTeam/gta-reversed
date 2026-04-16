# Function: `HasCutsceneFinished`

> **Qualified Name:** `CCutsceneMgr::HasCutsceneFinished`

| Property | Value |
| -------- | ----- |
| **Address** | `0x650af8` |
| **Signature** | `bool HasCutsceneFinished(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x650af8` .. `0x650b33` |

## Function Metadata

**Comment:**

CutsceneMgr_overlay.cpp:2294
DWARF DIE: bed698
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x650af8
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: bool HasCutsceneFinished(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPositionAlongSpline @ 0x32ae80 | CCamera
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* CutsceneMgr_overlay.cpp:2294
   DWARF DIE: bed698
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCutsceneMgr::HasCutsceneFinished(void)

{
  float fVar1;
  
  if (bCameraAvailable) {
    fVar1 = CCamera::GetPositionAlongSpline(&TheCamera);
    return fVar1 == 1.0;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x650b00` | **CBRANCH** | `` | `(ram, 0x650b2c, 1), (ram, 0xd45b00, 1)` | Conditional branch based on boolean condition |
| 1 | `0x650b14` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32ae80, 8), (unique, 0x1000000e, 8)` | Direct function call |
| 2 | `0x650b14` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x650b14` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x650b1c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 5 | `0x650b28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 6 | `0x650b28` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x101, 1)` | Direct copy/assignment of a value |
| 7 | `0x650b28` | **COPY** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1)` | Direct copy/assignment of a value |
| 8 | `0x650b30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x650b30` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10 | `0x650b30` | **COPY** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_EQUAL | Floating-point equality comparison |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 17 | 71 | 54 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x650af8 | — |
| block_1 | BlockNode | B1 | 0x650b2c | — |
| block_2 | BlockNode | B2 | 0x650b04 | — |
| stmt_0 | StmtNode | branch | 0x650b00 | 0 |
| expr_1 | ExprNode | None (ram, 0x650b2c, 1), (ram, 0xd45b00, 1) | — | — |
| stmt_2 | StmtNode | call | 0x650b14 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x32ae80, 8), (unique, 0x1000000e, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x650b14 | 2 |
| expr_5 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x11, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x650b14 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x650b1c | 4 |
| expr_9 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_10 | StmtNode | return | 0x650b28 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x650b28 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (register, 0x101, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x650b28 | 7 |
| expr_15 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1) | — | — |
| stmt_16 | StmtNode | return | 0x650b30 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x650b30 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x650b30 | 10 |
| expr_21 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x650b00 | if ((ram, 0xd45b00, 1)) goto (ram, 0x650b2c, 1) |  | (ram, 0x650b2c, 1), (ram, 0xd45b00, 1) | inferred |
| 1 | 0x650b14 | (register, 0x5000, 4) = (ram, 0x32ae80, 8)((unique, 0x1000000e, 8)) | (register, 0x5000, 4) | (ram, 0x32ae80, 8), (unique, 0x1000000e, 8) | inferred |
| 2 | 0x650b14 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x11, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x11, 4) | inferred |
| 3 | 0x650b14 | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 4 | 0x650b1c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 5 | 0x650b28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 6 | 0x650b28 | (register, 0x4000, 1) = copy((register, 0x101, 1)) | (register, 0x4000, 1) | (register, 0x101, 1) | inferred |
| 7 | 0x650b28 | (ram, 0xd45b00, 1) = copy((ram, 0xd45b00, 1)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1) | inferred |
| 8 | 0x650b30 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x650b30 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 10 | 0x650b30 | (ram, 0xd45b00, 1) = copy((ram, 0xd45b00, 1)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x650af8\n0x650b00"]
    BB1["Block 1\n0x650b2c\n0x650b30"]
    BB2["Block 2\n0x650b04\n0x650b28"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x650af8 | 0x650b00 | 0 | 2 |
| 1 | 0x650b2c | 0x650b30 | 1 | 0 |
| 2 | 0x650b04 | 0x650b28 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x650af8\n0x650b03"]
    BB1["Block 1\n0x650b04\n0x650b2b"]
    BB2["Block 2\n0x650b2c\n0x650b33"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x650af8 | 0x650b03 | 3 |
| 1 | 0x650b04 | 0x650b2b | 10 |
| 2 | 0x650b2c | 0x650b33 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ae80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasCutsceneFinished["HasCutsceneFinished"]
    HasCutsceneFinished_caller["HasCutsceneFinished"]
    HasCutsceneFinished_caller --> HasCutsceneFinished
    GetPositionAlongSpline_callee["GetPositionAlongSpline"]
    HasCutsceneFinished -->|"call"| GetPositionAlongSpline_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HasCutsceneFinished` | `CCutsceneMgr` | `0x323000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPositionAlongSpline` | `CCamera` | `0x32ae80` | `0x650b14` | No | Yes | GetPositionAlongSpline |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9428b0` | — | — | DATA | No | Yes |
| `0x32300c` | CCutsceneMgr::HasCutsceneFinished | CCutsceneMgr | COMPUTED_CALL | Yes | Yes |
| `0x87b2d8` | — | — | INDIRECTION | No | Yes |
| `0x8db900` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd45000` | — | CCutsceneMgr::HasCutsceneFinished | CCutsceneMgr | DATA | Yes | Yes |

## Class Context: `CCutsceneMgr`

```mermaid
classDiagram
    class CCutsceneMgr {
        undefined ?
        LoadAnimationUncompressed()
        HasCutsceneFinished()
        IsCutsceneSkipButtonBeingPressed()
        DeleteCutsceneData()
        Initialise()
    }
    note "No inheritance relations found"
```

