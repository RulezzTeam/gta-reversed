# Function: `GetMeleeAttack`

> **Qualified Name:** `CPad::GetMeleeAttack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ddf50` |
| **Signature** | `Int8 GetMeleeAttack(CPad * this)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x5ddf50` .. `0x5ddf83` |

## Function Metadata

**Comment:**

Pad.cpp:3057
DWARF DIE: a13c9e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 GetMeleeAttack(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ddf50
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: Int8 GetMeleeAttack(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 */

/* Pad.cpp:3057
   DWARF DIE: a13c9e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 GetMeleeAttack(CPad * this) */

Int8 __thiscall CPad::GetMeleeAttack(CPad *this)

{
  bool bVar1;
  
  if (this->DisablePlayerControls != 0) {
    return '\0';
  }
  bVar1 = CTouchInterface::IsTouched(WIDGET_ATTACK,(CVector2D *)0x0,1);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ddf50` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5ddf50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ddf54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x5ddf54` | **CBRANCH** | `` | `(ram, 0x5ddf60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5ddf5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x5ddf5c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x5ddf74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 7 | `0x5ddf80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x5ddf80` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 58 | 58 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 20 | 37 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ddf50 | — |
| block_1 | BlockNode | B1 | 0x5ddf60 | — |
| block_2 | BlockNode | B2 | 0x5ddf58 | — |
| stmt_0 | StmtNode | load | 0x5ddf50 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ddf50 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ddf54 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5ddf54 | 3 |
| expr_7 | ExprNode | None (ram, 0x5ddf60, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x5ddf5c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ddf5c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | call | 0x5ddf74 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x1, 4), (const, 0x0, 8), (... | — | — |
| stmt_14 | StmtNode | return | 0x5ddf80 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ddf80 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ddf50 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5ddf50 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5ddf54 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5ddf54 | if ((unique, 0x31500, 1)) goto (ram, 0x5ddf60, 1) |  | (ram, 0x5ddf60, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5ddf5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x5ddf5c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x5ddf74 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x1, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 7 | 0x5ddf80 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x5ddf80 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5ddf50\n0x5ddf54"]
    BB1["Block 1\n0x5ddf60\n0x5ddf80"]
    BB2["Block 2\n0x5ddf58\n0x5ddf5c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ddf50 | 0x5ddf54 | 0 | 2 |
| 1 | 0x5ddf60 | 0x5ddf80 | 1 | 0 |
| 2 | 0x5ddf58 | 0x5ddf5c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5ddf50\n0x5ddf57"]
    BB1["Block 1\n0x5ddf58\n0x5ddf5f"]
    BB2["Block 2\n0x5ddf60\n0x5ddf83"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ddf50 | 0x5ddf57 | 2 |
| 1 | 0x5ddf58 | 0x5ddf5f | 2 |
| 2 | 0x5ddf60 | 0x5ddf83 | 9 |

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
    GetMeleeAttack["GetMeleeAttack"]
    GetMeleeAttack_caller["GetMeleeAttack"]
    GetMeleeAttack_caller --> GetMeleeAttack
    IsTouched_callee["IsTouched"]
    GetMeleeAttack -->|"call"| IsTouched_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetMeleeAttack` | `CPad` | `0x322b30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5ddf74` | No | Yes | IsTouched |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942648` | — | — | DATA | No | Yes |
| `0x322b3c` | CPad::GetMeleeAttack | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878bb0` | — | — | INDIRECTION | No | Yes |
| `0x8d0f48` | — | — | DATA | No | Yes |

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

