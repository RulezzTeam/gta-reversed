# Function: `Using3rdPersonMouseCam`

> **Qualified Name:** `CCam::Using3rdPersonMouseCam`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59fc78` |
| **Signature** | `bool Using3rdPersonMouseCam(CCam * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x59fc78` .. `0x59fcb7` |

## Function Metadata

**Comment:**

Camera.cpp:8726
DWARF DIE: 975192
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Using3rdPersonMouseCam(CCam * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59fc78
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: bool Using3rdPersonMouseCam(CCam * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * TYPE: HIDInputType | HIDInputType
 * TYPE: bool | bool
 * TYPE: CCam * | CCam
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:8726
   DWARF DIE: 975192
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Using3rdPersonMouseCam(CCam * this) */

bool __thiscall CCam::Using3rdPersonMouseCam(CCam *this)

{
  bool bVar1;
  HIDInputType HVar2;
  
  HVar2 = CHID::GetInputType();
  if ((HVar2 == HID_INPUT_TYPE_KEYBOARD) && (this->Mode == 4)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59fc88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 1 | `0x59fc8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 2 | `0x59fc90` | **CBRANCH** | `` | `(ram, 0x59fca8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x59fc94` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x59fc94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x59fc98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 6 | `0x59fc9c` | **CBRANCH** | `` | `(ram, 0x59fca8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x59fca0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 8 | `0x59fca4` | **BRANCH** | `` | `(ram, 0x59fcac, 1)` | Unconditional jump to target address |
| 9 | `0x59fca8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x59fcac` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x59fcb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x59fcb4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| HVar2 | (register, 0x4000, 4) | ? | — | 18 | 24 | 6 |
| bVar1 | (register, 0x4000, 1) | ? | — | 100 | 127 | 27 |
| bVar1 | (register, 0x4000, 1) | ? | — | 125 | 127 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 126 | 127 | 1 |
| this | (register, 0x4000, 8) | ? | — | 128 | 128 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x59fcac | COPY@0x59fcb4 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 9

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59fc78 | — |
| block_1 | BlockNode | B1 | 0x59fc94 | — |
| block_2 | BlockNode | B2 | 0x59fca8 | — |
| block_3 | BlockNode | B3 | 0x59fca0 | — |
| block_4 | BlockNode | B4 | 0x59fcac | — |
| stmt_0 | StmtNode | call | 0x59fc88 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59fc8c | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x59fc90 | 2 |
| expr_5 | ExprNode | None (ram, 0x59fca8, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | load | 0x59fc94 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x59fc94 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x59fc98 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x59fc9c | 6 |
| expr_13 | ExprNode | None (ram, 0x59fca8, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x59fca0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x59fca4 | 8 |
| expr_17 | ExprNode | None (ram, 0x59fcac, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x59fca8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x59fcac | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | return | 0x59fcb4 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x59fcb4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59fc88 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 1 | 0x59fc8c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 2 | 0x59fc90 | if ((register, 0x108, 1)) goto (ram, 0x59fca8, 1) |  | (ram, 0x59fca8, 1), (register, 0x108, 1) | inferred |
| 3 | 0x59fc94 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x59fc94 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 5 | 0x59fc98 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 6 | 0x59fc9c | if ((register, 0x108, 1)) goto (ram, 0x59fca8, 1) |  | (ram, 0x59fca8, 1), (register, 0x108, 1) | inferred |
| 7 | 0x59fca0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 8 | 0x59fca4 | branch((ram, 0x59fcac, 1)) |  | (ram, 0x59fcac, 1) | inferred |
| 9 | 0x59fca8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x59fcac | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 11 | 0x59fcb4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x59fcb4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x59fc78\n0x59fc90"]
    BB1["Block 1\n0x59fc94\n0x59fc9c"]
    BB2["Block 2\n0x59fca8\n0x59fca8"]
    BB3["Block 3\n0x59fca0\n0x59fca4"]
    BB4["Block 4\n0x59fcac\n0x59fcb4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59fc78 | 0x59fc90 | 0 | 2 |
| 1 | 0x59fc94 | 0x59fc9c | 1 | 2 |
| 2 | 0x59fca8 | 0x59fca8 | 2 | 1 |
| 3 | 0x59fca0 | 0x59fca4 | 1 | 1 |
| 4 | 0x59fcac | 0x59fcb4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x59fc78\n0x59fc93"]
    BB1["Block 1\n0x59fc94\n0x59fc9f"]
    BB2["Block 2\n0x59fca0\n0x59fca7"]
    BB3["Block 3\n0x59fca8\n0x59fcab"]
    BB4["Block 4\n0x59fcac\n0x59fcb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59fc78 | 0x59fc93 | 7 |
| 1 | 0x59fc94 | 0x59fc9f | 3 |
| 2 | 0x59fca0 | 0x59fca7 | 2 |
| 3 | 0x59fca8 | 0x59fcab | 1 |
| 4 | 0x59fcac | 0x59fcb7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319b50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Using3rdPersonMouseCam["Using3rdPersonMouseCam"]
    Using3rdPersonMouseCam_caller["Using3rdPersonMouseCam"]
    Using3rdPersonMouseCam_caller --> Using3rdPersonMouseCam
    GetInputType_callee["GetInputType"]
    Using3rdPersonMouseCam -->|"call"| GetInputType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Using3rdPersonMouseCam` | `CCam` | `0x32e860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInputType` | `CHID` | `0x319b50` | `0x59fc88` | No | Yes | GetInputType |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9484e0` | — | — | DATA | No | Yes |
| `0x32e86c` | CCam::Using3rdPersonMouseCam | CCam | COMPUTED_CALL | Yes | Yes |
| `0x877900` | — | — | INDIRECTION | No | Yes |
| `0x8cc190` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCam::Using3rdPersonMouseCam | CCam | WRITE | Yes | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

