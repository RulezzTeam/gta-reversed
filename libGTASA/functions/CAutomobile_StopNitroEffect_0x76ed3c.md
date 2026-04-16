# Function: `StopNitroEffect`

> **Qualified Name:** `CAutomobile::StopNitroEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76ed3c` |
| **Signature** | `void StopNitroEffect(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x76ed3c` .. `0x76ed77` |

## Function Metadata

**Comment:**

Automobile.cpp:10471
DWARF DIE: 10c9c9d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StopNitroEffect(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76ed3c
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void StopNitroEffect(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:10471
   DWARF DIE: 10c9c9d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StopNitroEffect(CAutomobile * this) */

void __thiscall CAutomobile::StopNitroEffect(CAutomobile *this)

{
  if (this->m_pFxSysNitro1 != (FxSystem_c *)0x0) {
    FxSystem_c::Kill(this->m_pFxSysNitro1);
    this->m_pFxSysNitro1 = (FxSystem_c *)0x0;
  }
  if (this->m_pFxSysNitro2 != (FxSystem_c *)0x0) {
    FxSystem_c::Kill(this->m_pFxSysNitro2);
    this->m_pFxSysNitro2 = (FxSystem_c *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76ed4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x76ed4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x76ed50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x76ed50` | **CBRANCH** | `` | `(ram, 0x76ed5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x76ed54` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x76ed58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x76ed58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x76ed5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x76ed5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x76ed60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x76ed60` | **CBRANCH** | `` | `(ram, 0x76ed6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x76ed64` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x76ed68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x76ed68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xbb8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x76ed74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 94 | 97 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76ed3c | — |
| block_1 | BlockNode | B1 | 0x76ed54 | — |
| block_2 | BlockNode | B2 | 0x76ed5c | — |
| block_3 | BlockNode | B3 | 0x76ed64 | — |
| block_4 | BlockNode | B4 | 0x76ed6c | — |
| stmt_0 | StmtNode | load | 0x76ed4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76ed4c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x76ed50 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x76ed50 | 3 |
| expr_7 | ExprNode | None (ram, 0x76ed5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x76ed54 | 4 |
| expr_9 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x76ed58 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76ed58 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbb0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x76ed5c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76ed5c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbb8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x76ed60 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x76ed60 | 10 |
| expr_21 | ExprNode | None (ram, 0x76ed6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x76ed64 | 11 |
| expr_23 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | store | 0x76ed68 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76ed68 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xbb8, 8) | — | — |
| stmt_28 | StmtNode | return | 0x76ed74 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76ed4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x76ed4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 2 | 0x76ed50 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x76ed50 | if ((unique, 0x31600, 1)) goto (ram, 0x76ed5c, 1) |  | (ram, 0x76ed5c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x76ed54 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x76ed58 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x76ed58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb0, 8) | inferred |
| 7 | 0x76ed5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x76ed5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb8, 8) | inferred |
| 9 | 0x76ed60 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x76ed60 | if ((unique, 0x31600, 1)) goto (ram, 0x76ed6c, 1) |  | (ram, 0x76ed6c, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x76ed64 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x76ed68 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 13 | 0x76ed68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xbb8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xbb8, 8) | inferred |
| 14 | 0x76ed74 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x76ed3c\n0x76ed50"]
    BB1["Block 1\n0x76ed54\n0x76ed58"]
    BB2["Block 2\n0x76ed5c\n0x76ed60"]
    BB3["Block 3\n0x76ed64\n0x76ed68"]
    BB4["Block 4\n0x76ed6c\n0x76ed74"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76ed3c | 0x76ed50 | 0 | 2 |
| 1 | 0x76ed54 | 0x76ed58 | 1 | 1 |
| 2 | 0x76ed5c | 0x76ed60 | 2 | 2 |
| 3 | 0x76ed64 | 0x76ed68 | 1 | 1 |
| 4 | 0x76ed6c | 0x76ed74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x76ed3c\n0x76ed53"]
    BB1["Block 1\n0x76ed54\n0x76ed5b"]
    BB2["Block 2\n0x76ed5c\n0x76ed63"]
    BB3["Block 3\n0x76ed64\n0x76ed6b"]
    BB4["Block 4\n0x76ed6c\n0x76ed77"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76ed3c | 0x76ed53 | 6 |
| 1 | 0x76ed54 | 0x76ed5b | 2 |
| 2 | 0x76ed5c | 0x76ed63 | 2 |
| 3 | 0x76ed64 | 0x76ed6b | 2 |
| 4 | 0x76ed6c | 0x76ed77 | 3 |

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
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopNitroEffect["StopNitroEffect"]
    Kill_callee["Kill"]
    StopNitroEffect -->|"call"| Kill_callee
    Kill_callee["Kill"]
    StopNitroEffect -->|"call"| Kill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x76ed54` | No | Yes | Kill |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x76ed64` | No | Yes | Kill |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884878` | — | — | INDIRECTION | No | Yes |
| `0x9025f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAutomobile::StopNitroEffect | CAutomobile | WRITE | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
