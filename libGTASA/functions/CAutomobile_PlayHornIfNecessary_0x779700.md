# Function: `PlayHornIfNecessary`

> **Qualified Name:** `CAutomobile::PlayHornIfNecessary`

| Property | Value |
| -------- | ----- |
| **Address** | `0x779700` |
| **Signature** | `void PlayHornIfNecessary(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x779700` .. `0x77974b` |

## Function Metadata

**Comment:**

Automobile.cpp:9530
DWARF DIE: 10d91e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PlayHornIfNecessary(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x779700
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void PlayHornIfNecessary(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HasCarStoppedBecauseOfLight @ 0x32c530 | CAutomobile
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: bool | bool
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:9530
   DWARF DIE: 10d91e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PlayHornIfNecessary(CAutomobile * this) */

void __thiscall CAutomobile::PlayHornIfNecessary(CAutomobile *this)

{
  bool bVar1;
  
  if ((((this->super_CVehicle).AutoPilot.field_0x4b & 3) != 0) &&
     (bVar1 = HasCarStoppedBecauseOfLight(this), !bVar1)) {
                    /* WARNING: Could not recover jumptable at 0x00779748. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[0x37])
              (this);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x779710` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x779710` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x779710` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0x10000014, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x779710` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000024, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x779714` | **INT_AND** | `(unique, 0x10000012, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 5 | `0x779718` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000012, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x779718` | **CBRANCH** | `` | `(ram, 0x779728, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x779720` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c530, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x779724` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 9 | `0x779724` | **CBRANCH** | `` | `(ram, 0x779734, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x779730` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x779734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 12 | `0x779734` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x779734` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x779734` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x779734` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x779734` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x779740` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x779740` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x37, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x779748` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x779748` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 26 | 121 | 95 |
| bVar1 | (register, 0x4000, 1) | ? | — | 26 | 29 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 47 | Edges: 46

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x779700 | — |
| block_1 | BlockNode | B1 | 0x77971c | — |
| block_2 | BlockNode | B2 | 0x779734 | — |
| block_3 | BlockNode | B3 | 0x779728 | — |
| stmt_0 | StmtNode | load | 0x779710 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x779710 | 1 |
| expr_3 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x779710 | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (unique, 0x10000014, 8), (const, 0x4c0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x779710 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000024, 8), (const, 0x4b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x779714 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x779718 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000012, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x779718 | 6 |
| expr_13 | ExprNode | None (ram, 0x779728, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | call | 0x779720 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 1) (ram, 0x32c530, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x779724 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x779724 | 9 |
| expr_19 | ExprNode | None (ram, 0x779734, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | return | 0x779730 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x779734 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x779734 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x779734 | 13 |
| expr_27 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x779734 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x779734 | 15 |
| expr_31 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x779734 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x779740 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x779740 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x37, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x779748 | 19 |
| expr_39 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | return | 0x779748 | 20 |
| expr_41 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x779710 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x779710 | (unique, 0x10000014, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x779710 | (unique, 0x10000024, 8) = ptrsub((unique, 0x10000014, 8), (const, 0x4c0, 8)) | (unique, 0x10000024, 8) | (unique, 0x10000014, 8), (const, 0x4c0, 8) | inferred |
| 3 | 0x779710 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000024, 8), (const, 0x4b, 8) | inferred |
| 4 | 0x779714 | (unique, 0x10000012, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x10000012, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 5 | 0x779718 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000012, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000012, 1), (const, 0x0, 1) | inferred |
| 6 | 0x779718 | if ((unique, 0x31500, 1)) goto (ram, 0x779728, 1) |  | (ram, 0x779728, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x779720 | (register, 0x4000, 1) = (ram, 0x32c530, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32c530, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x779724 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 9 | 0x779724 | if ((unique, 0x30c00, 1)) goto (ram, 0x779734, 1) |  | (ram, 0x779734, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x779730 | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x779734 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 12 | 0x779734 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x779734 | (unique, 0x10000044, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 14 | 0x779734 | (unique, 0x1000004c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 15 | 0x779734 | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 16 | 0x779734 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 17 | 0x779740 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x779740 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x37, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x37, 8), (const, 0x8, 8) | inferred |
| 19 | 0x779748 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x779748 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x779700\n0x779718"]
    BB1["Block 1\n0x77971c\n0x779724"]
    BB2["Block 2\n0x779734\n0x779748"]
    BB3["Block 3\n0x779728\n0x779730"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x779700 | 0x779718 | 0 | 2 |
| 1 | 0x77971c | 0x779724 | 1 | 2 |
| 2 | 0x779734 | 0x779748 | 1 | 0 |
| 3 | 0x779728 | 0x779730 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x779700\n0x77971b"]
    BB1["Block 1\n0x77971c\n0x779727"]
    BB2["Block 2\n0x779728\n0x779733"]
    BB3["Block 3\n0x779734\n0x77974b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x779700 | 0x77971b | 7 |
| 1 | 0x77971c | 0x779727 | 3 |
| 2 | 0x779728 | 0x779733 | 3 |
| 3 | 0x779734 | 0x77974b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c530, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    PlayHornIfNecessary["PlayHornIfNecessary"]
    HasCarStoppedBecauseOfLight_callee["HasCarStoppedBecauseOfLight"]
    PlayHornIfNecessary -->|"call"| HasCarStoppedBecauseOfLight_callee
    None_callee[""]
    PlayHornIfNecessary --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HasCarStoppedBecauseOfLight` | `CAutomobile` | `0x32c530` | `0x779720` | No | Yes | HasCarStoppedBecauseOfLight |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x779748` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884a18` | — | — | INDIRECTION | No | Yes |
| `0x902de8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAutomobile::PlayHornIfNecessary | CAutomobile | WRITE | Yes | Yes |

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
