# Function: `GetAIHeliToFlyInDirection`

> **Qualified Name:** `CCarCtrl::GetAIHeliToFlyInDirection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4baae4` |
| **Signature** | `void GetAIHeliToFlyInDirection(CAutomobile * pVeh)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x4baae4` .. `0x4baaf7` |

## Function Metadata

**Comment:**

carctrl.cpp:11406
DWARF DIE: 4fee84
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4baae4
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void GetAIHeliToFlyInDirection(CAutomobile * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FlyAIHeliInCertainDirection @ 0x4bde78 | CCarCtrl
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:11406
   DWARF DIE: 4fee84
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCarCtrl::GetAIHeliToFlyInDirection(CAutomobile *pVeh)

{
                    /* Unresolved local var: CHeli * pHeli@[DW_OP_reg0(x0)] */
  FlyAIHeliInCertainDirection
            ((CHeli *)pVeh,
             (float)pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_nFlags.bdummy,1000.0,
             false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4baae8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4baae8` | **PTRADD** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x4baae8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4baae8` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4baae8` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000021, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4baae8` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000031, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4baae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000041, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4baaf4` | **CALL** | `` | `(ram, 0x4bde78, 8), (unique, 0x10000059, 8), (unique, 0x10000061, 4),...` | Direct function call |
| 8 | `0x4baaf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x4baaf4` | **CAST** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x4baaf4` | **CAST** | `(unique, 0x10000061, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVeh | (register, 0x4000, 8) | ? | — | 34 | 44 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CAutomobile * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4baae4 | — |
| stmt_0 | StmtNode | load | 0x4baae8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4baae8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_4 | StmtNode | assignment | 0x4baae8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4baae8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4baae8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000021, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4baae8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000031, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4baae8 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000041, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | call | 0x4baaf4 | 7 |
| expr_15 | ExprNode | None (ram, 0x4bde78, 8), (unique, 0x10000059, 8), (unique, 0x10000061, 4), (c... | — | — |
| stmt_16 | StmtNode | return | 0x4baaf4 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4baaf4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4baaf4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000061, 4) (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4baae8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4baae8 | (unique, 0x10000009, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 2 | 0x4baae8 | (unique, 0x10000011, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4baae8 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4baae8 | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000021, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4baae8 | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x28, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000031, 8), (const, 0x28, 8) | inferred |
| 6 | 0x4baae8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000041, 8), (const, 0x4, 8) | inferred |
| 7 | 0x4baaf4 | (ram, 0x4bde78, 8)((unique, 0x10000059, 8), (unique, 0x10000061, 4), (const, 0x447a0000, 4), (const, 0x0, 1)) |  | (ram, 0x4bde78, 8), (unique, 0x10000059, 8), (unique, 0x10000061, 4... | inferred |
| 8 | 0x4baaf4 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x4baaf4 | (unique, 0x10000059, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x4baaf4 | (unique, 0x10000061, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000061, 4) | (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4baae4\n0x4baaf4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4baae4 | 0x4baaf4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4baae4\n0x4baaf7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4baae4 | 0x4baaf7 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4bde78, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetAIHeliToFlyInDirection["GetAIHeliToFlyInDirection"]
    FlyAIHeliInCertainDirection_callee["FlyAIHeliInCertainDirection"]
    GetAIHeliToFlyInDirection -->|"call"| FlyAIHeliInCertainDirection_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FlyAIHeliInCertainDirection` | `CCarCtrl` | `0x4bde78` | `0x4baaf4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8714d8` | — | — | INDIRECTION | No | Yes |
| `0x8b31b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x833000` | — | CCarCtrl::GetAIHeliToFlyInDirection | CCarCtrl | DATA | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

