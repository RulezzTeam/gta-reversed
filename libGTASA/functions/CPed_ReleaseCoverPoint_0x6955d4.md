# Function: `ReleaseCoverPoint`

> **Qualified Name:** `CPed::ReleaseCoverPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6955d4` |
| **Signature** | `void ReleaseCoverPoint(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x6955d4` .. `0x695603` |

## Function Metadata

**Comment:**

Ped.cpp:9108
DWARF DIE: d4c8be
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReleaseCoverPoint(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6955d4
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void ReleaseCoverPoint(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReleaseCoverPointForPed @ 0x321930 | CCoverPoint
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:9108
   DWARF DIE: d4c8be
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReleaseCoverPoint(CPed * this) */

void __thiscall CPed::ReleaseCoverPoint(CPed *this)

{
  if (this->m_pCoverPoint != (CCoverPoint *)0x0) {
    CCoverPoint::ReleaseCoverPointForPed(this->m_pCoverPoint,this);
    this->m_pCoverPoint = (CCoverPoint *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6955e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6955e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x968, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6955e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6955e8` | **CBRANCH** | `` | `(ram, 0x6955f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6955f0` | **CALL** | `` | `(ram, 0x321930, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x6955f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x6955f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x968, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x695600` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 23 | 65 | 42 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6955d4 | — |
| block_1 | BlockNode | B1 | 0x6955ec | — |
| block_2 | BlockNode | B2 | 0x6955f8 | — |
| stmt_0 | StmtNode | load | 0x6955e4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6955e4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x968, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6955e8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6955e8 | 3 |
| expr_7 | ExprNode | None (ram, 0x6955f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6955f0 | 4 |
| expr_9 | ExprNode | None (ram, 0x321930, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6955f4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6955f4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x968, 8) | — | — |
| stmt_14 | StmtNode | return | 0x695600 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6955e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6955e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x968, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x968, 8) | inferred |
| 2 | 0x6955e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6955e8 | if ((unique, 0x31600, 1)) goto (ram, 0x6955f8, 1) |  | (ram, 0x6955f8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6955f0 | (ram, 0x321930, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x321930, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x6955f4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x6955f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x968, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x968, 8) | inferred |
| 7 | 0x695600 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6955d4\n0x6955e8"]
    BB1["Block 1\n0x6955ec\n0x6955f4"]
    BB2["Block 2\n0x6955f8\n0x695600"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6955d4 | 0x6955e8 | 0 | 2 |
| 1 | 0x6955ec | 0x6955f4 | 1 | 1 |
| 2 | 0x6955f8 | 0x695600 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6955d4\n0x6955eb"]
    BB1["Block 1\n0x6955ec\n0x6955f7"]
    BB2["Block 2\n0x6955f8\n0x695603"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6955d4 | 0x6955eb | 6 |
| 1 | 0x6955ec | 0x6955f7 | 3 |
| 2 | 0x6955f8 | 0x695603 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321930, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReleaseCoverPoint["ReleaseCoverPoint"]
    ReleaseCoverPoint_caller["ReleaseCoverPoint"]
    ReleaseCoverPoint_caller --> ReleaseCoverPoint
    ReleaseCoverPointForPed_callee["ReleaseCoverPointForPed"]
    ReleaseCoverPoint -->|"call"| ReleaseCoverPointForPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReleaseCoverPoint` | `CPed` | `0x3226d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReleaseCoverPointForPed` | `CCoverPoint` | `0x321930` | `0x6955f0` | No | Yes | ReleaseCoverPointForPed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942418` | — | — | DATA | No | Yes |
| `0x3226dc` | CPed::ReleaseCoverPoint | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87caa0` | — | — | INDIRECTION | No | Yes |
| `0x8e1f88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::ReleaseCoverPoint | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
