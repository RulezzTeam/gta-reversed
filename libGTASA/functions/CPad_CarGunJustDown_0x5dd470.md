# Function: `CarGunJustDown`

> **Qualified Name:** `CPad::CarGunJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dd470` |
| **Signature** | `int16 CarGunJustDown(CPad * this)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x5dd470` .. `0x5dd4a3` |

## Function Metadata

**Comment:**

Pad.cpp:2710
DWARF DIE: a128a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int16 CarGunJustDown(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dd470
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: int16 CarGunJustDown(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 */

/* Pad.cpp:2710
   DWARF DIE: a128a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int16 CarGunJustDown(CPad * this) */

int16 __thiscall CPad::CarGunJustDown(CPad *this)

{
  bool bVar1;
  
  if (this->DisablePlayerControls != 0) {
    return 0;
  }
  bVar1 = CTouchInterface::IsTouched(WIDGET_CAR_SHOOT,(CVector2D *)0x0,1);
  return (int16)bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dd470` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5dd470` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dd474` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x5dd474` | **CBRANCH** | `` | `(ram, 0x5dd480, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dd47c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 5 | `0x5dd47c` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 6 | `0x5dd494` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0xb, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 7 | `0x5dd4a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 8 | `0x5dd4a0` | **INT_ZEXT** | `(register, 0x4000, 2)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 20 | 38 | 18 |
| this | (register, 0x4000, 8) | ? | — | 53 | 53 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dd470 | — |
| block_1 | BlockNode | B1 | 0x5dd480 | — |
| block_2 | BlockNode | B2 | 0x5dd478 | — |
| stmt_0 | StmtNode | load | 0x5dd470 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dd470 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dd474 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5dd474 | 3 |
| expr_7 | ExprNode | None (ram, 0x5dd480, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x5dd47c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dd47c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 2) (const, 0x0, 2) | — | — |
| stmt_12 | StmtNode | call | 0x5dd494 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0xb, 4), (const, 0x0, 8), (... | — | — |
| stmt_14 | StmtNode | return | 0x5dd4a0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x5dd4a0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dd470 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5dd470 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5dd474 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5dd474 | if ((unique, 0x31500, 1)) goto (ram, 0x5dd480, 1) |  | (ram, 0x5dd480, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5dd47c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 5 | 0x5dd47c | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 6 | 0x5dd494 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0xb, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0xb, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 7 | 0x5dd4a0 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 8 | 0x5dd4a0 | (register, 0x4000, 2) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 2) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd470\n0x5dd474"]
    BB1["Block 1\n0x5dd480\n0x5dd4a0"]
    BB2["Block 2\n0x5dd478\n0x5dd47c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dd470 | 0x5dd474 | 0 | 2 |
| 1 | 0x5dd480 | 0x5dd4a0 | 1 | 0 |
| 2 | 0x5dd478 | 0x5dd47c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd470\n0x5dd477"]
    BB1["Block 1\n0x5dd478\n0x5dd47f"]
    BB2["Block 2\n0x5dd480\n0x5dd4a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dd470 | 0x5dd477 | 2 |
| 1 | 0x5dd478 | 0x5dd47f | 2 |
| 2 | 0x5dd480 | 0x5dd4a3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c260, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CarGunJustDown["CarGunJustDown"]
    CarGunJustDown_caller["CarGunJustDown"]
    CarGunJustDown_caller --> CarGunJustDown
    IsTouched_callee["IsTouched"]
    CarGunJustDown -->|"call"| IsTouched_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CarGunJustDown` | `CPad` | `0x322d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dd494` | No | Yes | IsTouched |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942758` | — | — | DATA | No | Yes |
| `0x322d5c` | CPad::CarGunJustDown | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878b38` | — | — | INDIRECTION | No | Yes |
| `0x8d0d78` | — | — | DATA | No | Yes |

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

