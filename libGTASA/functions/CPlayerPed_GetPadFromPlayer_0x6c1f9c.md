# Function: `GetPadFromPlayer`

> **Qualified Name:** `CPlayerPed::GetPadFromPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c1f9c` |
| **Signature** | `CPad * GetPadFromPlayer(CPlayerPed * this)` |
| **Return Type** | `CPad *` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x6c1f9c` .. `0x6c1fc3` |

## Function Metadata

**Comment:**

PlayerPed.cpp:452
DWARF DIE: e140f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CPad * GetPadFromPlayer(CPlayerPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c1f9c
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: CPad * GetPadFromPlayer(CPlayerPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * TYPE: int | int
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPad * | CPad
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:452
   DWARF DIE: e140f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CPad * GetPadFromPlayer(CPlayerPed * this) */

CPad * __thiscall CPlayerPed::GetPadFromPlayer(CPlayerPed *this)

{
  int iVar1;
  CPad *pCVar2;
  
  iVar1 = (this->super_CPed).m_nPedType;
  if (iVar1 == 1) {
    pCVar2 = CPad::GetPad(1);
    return pCVar2;
  }
  if (iVar1 == 0) {
    pCVar2 = CPad::GetPad(0);
    return pCVar2;
  }
  return (CPad *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c1f9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6c1f9c` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c1f9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000017, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c1fa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 4 | `0x6c1fa4` | **CBRANCH** | `` | `(ram, 0x6c1fb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6c1fa8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x6c1fa8` | **CBRANCH** | `` | `(ram, 0x6c1fbc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6c1fb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 8 | `0x6c1fb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 9 | `0x6c1fb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x1, 4)` | Direct function call |
| 10 | `0x6c1fb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x6c1fbc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x6c1fc0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 14 | 13 |
| this | (register, 0x4000, 8) | ? | — | 60 | 60 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 24 | 25 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 18 | 19 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPlayerPed * | (register, 0x4000, 8) |
| pCVar2 | CPad * | (register, 0x4000, 8) |
| pCVar2 | CPad * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c1f9c | — |
| block_1 | BlockNode | B1 | 0x6c1fb4 | — |
| block_2 | BlockNode | B2 | 0x6c1fa8 | — |
| block_3 | BlockNode | B3 | 0x6c1fbc | — |
| block_4 | BlockNode | B4 | 0x6c1fac | — |
| stmt_0 | StmtNode | load | 0x6c1f9c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c1f9c | 1 |
| expr_3 | ExprNode | (unique, 0x10000017, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c1f9c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000017, 8), (const, 0x720, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c1fa0 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6c1fa4 | 4 |
| expr_9 | ExprNode | None (ram, 0x6c1fb4, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c1fa8 | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6c1fa8 | 6 |
| expr_13 | ExprNode | None (ram, 0x6c1fbc, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | call | 0x6c1fb0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | return | 0x6c1fb0 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6c1fb8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | return | 0x6c1fb8 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c1fbc | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | return | 0x6c1fc0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c1f9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6c1f9c | (unique, 0x10000017, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000017, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6c1f9c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000017, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x10000017, 8), (const, 0x720, 8) | inferred |
| 3 | 0x6c1fa0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 4 | 0x6c1fa4 | if ((register, 0x108, 1)) goto (ram, 0x6c1fb4, 1) |  | (ram, 0x6c1fb4, 1), (register, 0x108, 1) | inferred |
| 5 | 0x6c1fa8 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x6c1fa8 | if ((unique, 0x31300, 1)) goto (ram, 0x6c1fbc, 1) |  | (ram, 0x6c1fbc, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x6c1fb0 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 8 | 0x6c1fb0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x6c1fb8 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x1, 4) | inferred |
| 10 | 0x6c1fb8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x6c1fbc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x6c1fc0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6c1f9c\n0x6c1fa4"]
    BB1["Block 1\n0x6c1fb4\n0x6c1fb8"]
    BB2["Block 2\n0x6c1fa8\n0x6c1fa8"]
    BB3["Block 3\n0x6c1fbc\n0x6c1fc0"]
    BB4["Block 4\n0x6c1fac\n0x6c1fb0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c1f9c | 0x6c1fa4 | 0 | 2 |
| 1 | 0x6c1fb4 | 0x6c1fb8 | 1 | 0 |
| 2 | 0x6c1fa8 | 0x6c1fa8 | 1 | 2 |
| 3 | 0x6c1fbc | 0x6c1fc0 | 1 | 0 |
| 4 | 0x6c1fac | 0x6c1fb0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6c1f9c\n0x6c1fa7"]
    BB1["Block 1\n0x6c1fa8\n0x6c1fab"]
    BB2["Block 2\n0x6c1fac\n0x6c1fb3"]
    BB3["Block 3\n0x6c1fb4\n0x6c1fbb"]
    BB4["Block 4\n0x6c1fbc\n0x6c1fc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c1f9c | 0x6c1fa7 | 3 |
| 1 | 0x6c1fa8 | 0x6c1fab | 1 |
| 2 | 0x6c1fac | 0x6c1fb3 | 2 |
| 3 | 0x6c1fb4 | 0x6c1fbb | 2 |
| 4 | 0x6c1fbc | 0x6c1fc3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32fa20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPadFromPlayer["GetPadFromPlayer"]
    GetPadFromPlayer_caller["GetPadFromPlayer"]
    GetPadFromPlayer_caller --> GetPadFromPlayer
    GetPad_callee["GetPad"]
    GetPadFromPlayer -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    GetPadFromPlayer -->|"call"| GetPad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x6c1fb0` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x6c1fb8` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945380` | — | — | DATA | No | Yes |
| `0x3285ac` | CPlayerPed::GetPadFromPlayer | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e020` | — | — | INDIRECTION | No | Yes |
| `0x8e7740` | — | — | DATA | No | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
