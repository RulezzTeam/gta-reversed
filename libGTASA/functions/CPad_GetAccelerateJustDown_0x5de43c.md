# Function: `GetAccelerateJustDown`

> **Qualified Name:** `CPad::GetAccelerateJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5de43c` |
| **Signature** | `bool GetAccelerateJustDown(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x5de43c` .. `0x5de497` |

## Function Metadata

**Comment:**

Pad.cpp:3157
DWARF DIE: a14cb3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetAccelerateJustDown(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5de43c
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetAccelerateJustDown(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 */

/* Pad.cpp:3157
   DWARF DIE: a14cb3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetAccelerateJustDown(CPad * this) */

bool __thiscall CPad::GetAccelerateJustDown(CPad *this)

{
  bool bVar1;
  bool bVar2;
  
  if (this->DisablePlayerControls == 0) {
    bVar2 = true;
    bVar1 = CTouchInterface::IsReleased(WIDGET_ACCELERATE,(CVector2D *)0x0,1);
    if (!bVar1) {
      bVar1 = CTouchInterface::IsReleased(WIDGET_DRIVE_HYBRID,(CVector2D *)0x0,1);
      return bVar1;
    }
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5de448` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5de448` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5de44c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x5de44c` | **CBRANCH** | `` | `(ram, 0x5de458, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5de450` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x5de454` | **BRANCH** | `` | `(ram, 0x5de470, 1)` | Unconditional jump to target address |
| 6 | `0x5de464` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 7 | `0x5de468` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x2, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 8 | `0x5de46c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 9 | `0x5de46c` | **CBRANCH** | `` | `(ram, 0x5de480, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5de470` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (register, 0x4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5de47c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x5de47c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4098, 1)` | Direct copy/assignment of a value |
| 13 | `0x5de494` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c900, 8), (const, 0x9e, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 14 | `0x5de494` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 15 | `0x5de494` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 41 | 44 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 59 | 88 | 29 |
| bVar2 | (register, 0x4098, 1) | ? | — | 87 | 130 | 43 |
| bVar2 | (register, 0x4098, 1) | ? | — | 128 | 130 | 2 |
| bVar2 | (register, 0x4098, 1) | ? | — | 129 | 130 | 1 |
| this | (register, 0x4000, 8) | ? | — | 131 | 131 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4098, 1) | 0x5de470 | COPY@0x5de47c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5de43c | — |
| block_1 | BlockNode | B1 | 0x5de458 | — |
| block_2 | BlockNode | B2 | 0x5de480 | — |
| block_3 | BlockNode | B3 | 0x5de450 | — |
| block_4 | BlockNode | B4 | 0x5de470 | — |
| stmt_0 | StmtNode | load | 0x5de448 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5de448 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5de44c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5de44c | 3 |
| expr_7 | ExprNode | None (ram, 0x5de458, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5de450 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x5de454 | 5 |
| expr_11 | ExprNode | None (ram, 0x5de470, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5de464 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 1) (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | call | 0x5de468 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x2, 4), (const, 0x0, 8), (... | — | — |
| stmt_16 | StmtNode | assignment | 0x5de46c | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x5de46c | 9 |
| expr_19 | ExprNode | None (ram, 0x5de480, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5de470 | 10 |
| expr_21 | ExprNode | (register, 0x4098, 1) (register, 0x4098, 1), (register, 0x4098, 1) | — | — |
| stmt_22 | StmtNode | return | 0x5de47c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5de47c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (register, 0x4098, 1) | — | — |
| stmt_26 | StmtNode | call | 0x5de494 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x31c900, 8), (const, 0x9e, 4), (const, 0x0, 8), ... | — | — |
| stmt_28 | StmtNode | return | 0x5de494 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5de494 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5de448 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5de448 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5de44c | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5de44c | if ((unique, 0x31500, 1)) goto (ram, 0x5de458, 1) |  | (ram, 0x5de458, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5de450 | (register, 0x4098, 1) = copy((const, 0x0, 1)) | (register, 0x4098, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x5de454 | branch((ram, 0x5de470, 1)) |  | (ram, 0x5de470, 1) | inferred |
| 6 | 0x5de464 | (register, 0x4098, 1) = copy((const, 0x1, 1)) | (register, 0x4098, 1) | (const, 0x1, 1) | inferred |
| 7 | 0x5de468 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x2, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x2, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 8 | 0x5de46c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 9 | 0x5de46c | if ((unique, 0x30c00, 1)) goto (ram, 0x5de480, 1) |  | (ram, 0x5de480, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x5de470 | (register, 0x4098, 1) = phi((register, 0x4098, 1), (register, 0x4098, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (register, 0x4098, 1) | inferred |
| 11 | 0x5de47c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x5de47c | (register, 0x4000, 1) = copy((register, 0x4098, 1)) | (register, 0x4000, 1) | (register, 0x4098, 1) | inferred |
| 13 | 0x5de494 | (register, 0x4000, 1) = (ram, 0x31c900, 8)((const, 0x9e, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31c900, 8), (const, 0x9e, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 14 | 0x5de494 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 15 | 0x5de494 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5de43c\n0x5de44c"]
    BB1["Block 1\n0x5de458\n0x5de46c"]
    BB2["Block 2\n0x5de480\n0x5de494"]
    BB3["Block 3\n0x5de450\n0x5de454"]
    BB4["Block 4\n0x5de470\n0x5de47c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5de43c | 0x5de44c | 0 | 2 |
| 1 | 0x5de458 | 0x5de46c | 1 | 2 |
| 2 | 0x5de480 | 0x5de494 | 1 | 0 |
| 3 | 0x5de450 | 0x5de454 | 1 | 1 |
| 4 | 0x5de470 | 0x5de47c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5de43c\n0x5de44f"]
    BB1["Block 1\n0x5de450\n0x5de457"]
    BB2["Block 2\n0x5de458\n0x5de46f"]
    BB3["Block 3\n0x5de470\n0x5de47f"]
    BB4["Block 4\n0x5de480\n0x5de497"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5de43c | 0x5de44f | 5 |
| 1 | 0x5de450 | 0x5de457 | 2 |
| 2 | 0x5de458 | 0x5de46f | 6 |
| 3 | 0x5de470 | 0x5de47f | 4 |
| 4 | 0x5de480 | 0x5de497 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c900, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31c900, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAccelerateJustDown["GetAccelerateJustDown"]
    GetAccelerateJustDown_caller["GetAccelerateJustDown"]
    GetAccelerateJustDown_caller --> GetAccelerateJustDown
    IsReleased_callee["IsReleased"]
    GetAccelerateJustDown -->|"call"| IsReleased_callee
    IsReleased_callee["IsReleased"]
    GetAccelerateJustDown -->|"call"| IsReleased_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAccelerateJustDown` | `CPad` | `0x32a040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5de468` | No | Yes | IsReleased |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x5de494` | No | Yes | IsReleased |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9460d0` | — | — | DATA | No | Yes |
| `0x32a04c` | CPad::GetAccelerateJustDown | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878be0` | — | — | INDIRECTION | No | Yes |
| `0x8d1008` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::GetAccelerateJustDown | CPad | WRITE | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

