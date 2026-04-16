# Function: `GetAbortClimb`

> **Qualified Name:** `CPad::GetAbortClimb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dee2c` |
| **Signature** | `bool GetAbortClimb(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x5dee2c` .. `0x5dee83` |

## Function Metadata

**Comment:**

Pad.cpp:3655
DWARF DIE: a15d51
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetAbortClimb(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dee2c
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetAbortClimb(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * TYPE: CPad * | CPad
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: bool | bool
 */

/* Pad.cpp:3655
   DWARF DIE: a15d51
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetAbortClimb(CPad * this) */

bool __thiscall CPad::GetAbortClimb(CPad *this)

{
  bool bVar1;
  CVector2D local_18;
  
                    /* Unresolved local var: CVector2D vecTouch@[???] */
  if (0x40 < (this->NewState).LeftStickY) {
    return true;
  }
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
  local_18.x = 0.0;
  local_18.y = 0.0;
  bVar1 = CTouchInterface::IsTouched(WIDGET_PED_MOVE,&local_18,1);
  return bVar1 && 32.0 < local_18.y;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dee2c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5dee2c` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dee2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000001f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5dee34` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x40, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 4 | `0x5dee34` | **CBRANCH** | `` | `(ram, 0x5dee40, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5dee3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 6 | `0x5dee3c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 7 | `0x5dee50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5dee58` | **PIECE** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)` | Concatenate two values into a larger one |
| 9 | `0x5dee58` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x5dee58` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x5dee5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0xa7, 4), (unique, 0x23700, 8), (const, 0...` | Direct function call |
| 12 | `0x5dee5c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5dee64` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x5dee74` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x42000000, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point less-than |
| 15 | `0x5dee78` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(register, 0x4000, 1), (unique, 0x5a00, 1)` | Boolean AND |
| 16 | `0x5dee80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 17 | `0x5dee80` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESS | Floating-point less-than |
| BOOL_AND | Boolean AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 161 | 161 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 154 | 167 | 13 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 153 | 154 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 46 | 140 | 94 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dee2c | — |
| block_1 | BlockNode | B1 | 0x5dee40 | — |
| block_2 | BlockNode | B2 | 0x5dee38 | — |
| stmt_0 | StmtNode | load | 0x5dee2c | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dee2c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dee2c | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000001f, 8), (const, 0x2, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5dee34 | 3 |
| expr_7 | ExprNode | (unique, 0x2b00, 1) (const, 0x40, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x5dee34 | 4 |
| expr_9 | ExprNode | None (ram, 0x5dee40, 1), (unique, 0x2b00, 1) | — | — |
| stmt_10 | StmtNode | return | 0x5dee3c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dee3c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5dee50 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5dee58 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x5dee58 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5dee58 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | call | 0x5dee5c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0xa7, 4), (unique, 0x23700,... | — | — |
| stmt_24 | StmtNode | assignment | 0x5dee5c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x2e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5dee64 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffe8, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5dee74 | 14 |
| expr_29 | ExprNode | (unique, 0x5a00, 1) (const, 0x42000000, 4), (stack, 0xffffffffffffffec, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5dee78 | 15 |
| expr_31 | ExprNode | (unique, 0x24900, 1) (register, 0x4000, 1), (unique, 0x5a00, 1) | — | — |
| stmt_32 | StmtNode | return | 0x5dee80 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5dee80 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (unique, 0x24900, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dee2c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5dee2c | (unique, 0x1000001f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5dee2c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000001f, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000001f, 8), (const, 0x2, 8) | inferred |
| 3 | 0x5dee34 | (unique, 0x2b00, 1) = int_sless((const, 0x40, 2), (unique, 0x4bb00, 2)) | (unique, 0x2b00, 1) | (const, 0x40, 2), (unique, 0x4bb00, 2) | inferred |
| 4 | 0x5dee34 | if ((unique, 0x2b00, 1)) goto (ram, 0x5dee40, 1) |  | (ram, 0x5dee40, 1), (unique, 0x2b00, 1) | inferred |
| 5 | 0x5dee3c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 6 | 0x5dee3c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 7 | 0x5dee50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 8 | 0x5dee58 | (stack, 0xffffffffffffffe8, 8) = piece((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 9 | 0x5dee58 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x5dee58 | (stack, 0xffffffffffffffec, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x5dee5c | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0xa7, 4), (unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0xa7, 4), (unique, 0x23700, 8), (const,... | inferred |
| 12 | 0x5dee5c | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x2e, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x2e, 4) | inferred |
| 13 | 0x5dee64 | (stack, 0xffffffffffffffec, 4) = subpiece((stack, 0xffffffffffffffe8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffe8, 8), (const, 0x4, 8) | inferred |
| 14 | 0x5dee74 | (unique, 0x5a00, 1) = float_less((const, 0x42000000, 4), (stack, 0xffffffffffffffec, 4)) | (unique, 0x5a00, 1) | (const, 0x42000000, 4), (stack, 0xffffffffffffffec, 4) | inferred |
| 15 | 0x5dee78 | (unique, 0x24900, 1) = bool_and((register, 0x4000, 1), (unique, 0x5a00, 1)) | (unique, 0x24900, 1) | (register, 0x4000, 1), (unique, 0x5a00, 1) | inferred |
| 16 | 0x5dee80 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 17 | 0x5dee80 | (register, 0x4000, 1) = copy((unique, 0x24900, 1)) | (register, 0x4000, 1) | (unique, 0x24900, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5dee2c\n0x5dee34"]
    BB1["Block 1\n0x5dee40\n0x5dee80"]
    BB2["Block 2\n0x5dee38\n0x5dee3c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dee2c | 0x5dee34 | 0 | 2 |
| 1 | 0x5dee40 | 0x5dee80 | 1 | 0 |
| 2 | 0x5dee38 | 0x5dee3c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5dee2c\n0x5dee37"]
    BB1["Block 1\n0x5dee38\n0x5dee3f"]
    BB2["Block 2\n0x5dee40\n0x5dee83"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dee2c | 0x5dee37 | 3 |
| 1 | 0x5dee38 | 0x5dee3f | 2 |
| 2 | 0x5dee40 | 0x5dee83 | 17 |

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
    GetAbortClimb["GetAbortClimb"]
    GetAbortClimb_caller["GetAbortClimb"]
    GetAbortClimb_caller --> GetAbortClimb
    IsTouched_callee["IsTouched"]
    GetAbortClimb -->|"call"| IsTouched_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAbortClimb` | `CPad` | `0x323650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dee5c` | No | Yes | IsTouched |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942bd8` | — | — | DATA | No | Yes |
| `0x32365c` | CPad::GetAbortClimb | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878c48` | — | — | INDIRECTION | No | Yes |
| `0x8d1190` | — | — | DATA | No | Yes |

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

