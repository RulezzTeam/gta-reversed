# Function: `GetLookBehindForCar`

> **Qualified Name:** `CPad::GetLookBehindForCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dd184` |
| **Signature** | `bool GetLookBehindForCar(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x5dd184` .. `0x5dd1cb` |

## Function Metadata

**Comment:**

Pad.cpp:2562
DWARF DIE: a126cb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetLookBehindForCar(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dd184
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetLookBehindForCar(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsHeldDown @ 0x31e6c0 | CTouchInterface
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:2562
   DWARF DIE: a126cb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetLookBehindForCar(CPad * this) */

bool __thiscall CPad::GetLookBehindForCar(CPad *this)

{
  bool bVar1;
  CPlayerPed *pCVar2;
  
  if ((this->DisablePlayerControls == 0) &&
     ((pCVar2 = FindPlayerPed(-1), pCVar2 == (CPlayerPed *)0x0 ||
      (pCVar2 = FindPlayerPed(-1), ((pCVar2->super_CPed).m_nPedFlags.field_0x1 & 1) != 0)))) {
    bVar1 = CTouchInterface::IsHeldDown(WIDGET_LOOK,1);
    return bVar1;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dd18c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5dd18c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dd190` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x5dd190` | **CBRANCH** | `` | `(ram, 0x5dd1a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5dd19c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x5dd19c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x5dd1a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7 | `0x5dd1a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x5dd1a8` | **CBRANCH** | `` | `(ram, 0x5dd1bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5dd1b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 10 | `0x5dd1b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x5dd1b4` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5dd1b4` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0x1000002d, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5dd1b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003d, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5dd1b8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000023, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x5dd1b8` | **CBRANCH** | `` | `(ram, 0x5dd194, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5dd1b8` | **INT_AND** | `(unique, 0x10000023, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 17 | `0x5dd1c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e6c0, 8), (const, 0xaf, 4), (const, 0x1, 4)` | Direct function call |
| 18 | `0x5dd1c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x5dd1c8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 25 | 26 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 30 | 116 | 86 |
| this | (register, 0x4000, 8) | ? | — | 115 | 115 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 48 | 76 | 28 |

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

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dd184 | — |
| block_1 | BlockNode | B1 | 0x5dd1a0 | — |
| block_2 | BlockNode | B2 | 0x5dd1ac | — |
| block_3 | BlockNode | B3 | 0x5dd1bc | — |
| block_4 | BlockNode | B4 | 0x5dd194 | — |
| stmt_0 | StmtNode | load | 0x5dd18c | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dd18c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dd190 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5dd190 | 3 |
| expr_7 | ExprNode | None (ram, 0x5dd1a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | return | 0x5dd19c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5dd19c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | call | 0x5dd1a4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5dd1a8 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x5dd1a8 | 8 |
| expr_17 | ExprNode | None (ram, 0x5dd1bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x5dd1b0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | load | 0x5dd1b4 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5dd1b4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5dd1b4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x1000002d, 8), (const, 0x584, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5dd1b4 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003d, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5dd1b8 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000023, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x5dd1b8 | 15 |
| expr_31 | ExprNode | None (ram, 0x5dd194, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5dd1b8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000023, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | call | 0x5dd1c8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x31e6c0, 8), (const, 0xaf, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | return | 0x5dd1c8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5dd1c8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dd18c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5dd18c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5dd190 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5dd190 | if ((unique, 0x31500, 1)) goto (ram, 0x5dd1a0, 1) |  | (ram, 0x5dd1a0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5dd19c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x5dd19c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x5dd1a4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 7 | 0x5dd1a8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5dd1a8 | if ((unique, 0x31600, 1)) goto (ram, 0x5dd1bc, 1) |  | (ram, 0x5dd1bc, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x5dd1b0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 10 | 0x5dd1b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x5dd1b4 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5dd1b4 | (unique, 0x1000003d, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x584, 8)) | (unique, 0x1000003d, 8) | (unique, 0x1000002d, 8), (const, 0x584, 8) | inferred |
| 13 | 0x5dd1b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003d, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003d, 8), (const, 0x1, 8) | inferred |
| 14 | 0x5dd1b8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000023, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000023, 1), (const, 0x0, 1) | inferred |
| 15 | 0x5dd1b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5dd194, 1) |  | (ram, 0x5dd194, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x5dd1b8 | (unique, 0x10000023, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000023, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 17 | 0x5dd1c8 | (register, 0x4000, 1) = (ram, 0x31e6c0, 8)((const, 0xaf, 4), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x31e6c0, 8), (const, 0xaf, 4), (const, 0x1, 4) | inferred |
| 18 | 0x5dd1c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x5dd1c8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd184\n0x5dd190"]
    BB1["Block 1\n0x5dd1a0\n0x5dd1a8"]
    BB2["Block 2\n0x5dd1ac\n0x5dd1b8"]
    BB3["Block 3\n0x5dd1bc\n0x5dd1c8"]
    BB4["Block 4\n0x5dd194\n0x5dd19c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dd184 | 0x5dd190 | 0 | 2 |
| 1 | 0x5dd1a0 | 0x5dd1a8 | 1 | 2 |
| 2 | 0x5dd1ac | 0x5dd1b8 | 1 | 2 |
| 3 | 0x5dd1bc | 0x5dd1c8 | 2 | 0 |
| 4 | 0x5dd194 | 0x5dd19c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd184\n0x5dd193"]
    BB1["Block 1\n0x5dd194\n0x5dd19f"]
    BB2["Block 2\n0x5dd1a0\n0x5dd1ab"]
    BB3["Block 3\n0x5dd1ac\n0x5dd1bb"]
    BB4["Block 4\n0x5dd1bc\n0x5dd1cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dd184 | 0x5dd193 | 4 |
| 1 | 0x5dd194 | 0x5dd19f | 3 |
| 2 | 0x5dd1a0 | 0x5dd1ab | 3 |
| 3 | 0x5dd1ac | 0x5dd1bb | 4 |
| 4 | 0x5dd1bc | 0x5dd1cb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31e6c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLookBehindForCar["GetLookBehindForCar"]
    GetLookBehindForCar_caller["GetLookBehindForCar"]
    GetLookBehindForCar_caller --> GetLookBehindForCar
    FindPlayerPed_callee["FindPlayerPed"]
    GetLookBehindForCar -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetLookBehindForCar -->|"call"| FindPlayerPed_callee
    IsHeldDown_callee["IsHeldDown"]
    GetLookBehindForCar -->|"call"| IsHeldDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetLookBehindForCar` | `CPad` | `0x31b390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dd1a4` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dd1b0` | No | Yes | FindPlayerPed |
| `IsHeldDown` | `CTouchInterface` | `0x31e6c0` | `0x5dd1c8` | No | Yes | IsHeldDown |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ea78` | — | — | DATA | No | Yes |
| `0x31b39c` | CPad::GetLookBehindForCar | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878b00` | — | — | INDIRECTION | No | Yes |
| `0x8d0ca0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPad::GetLookBehindForCar | CPad | WRITE | Yes | Yes |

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

