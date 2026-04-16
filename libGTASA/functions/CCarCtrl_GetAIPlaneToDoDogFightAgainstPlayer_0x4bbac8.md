# Function: `GetAIPlaneToDoDogFightAgainstPlayer`

> **Qualified Name:** `CCarCtrl::GetAIPlaneToDoDogFightAgainstPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bbac8` |
| **Signature** | `void GetAIPlaneToDoDogFightAgainstPlayer(CAutomobile * pVeh)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x4bbac8` .. `0x4bbb13` |

## Function Metadata

**Comment:**

carctrl.cpp:10874
DWARF DIE: 500586
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bbac8
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void GetAIPlaneToDoDogFightAgainstPlayer(CAutomobile * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetAIPlaneToDoDogFight @ 0x4bb918 | CCarCtrl
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:10874
   DWARF DIE: 500586
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::GetAIPlaneToDoDogFightAgainstPlayer(CAutomobile *pVeh)

{
  CVehicle *pCVar1;
  CPlayerPed *pCVar2;
  
  pCVar1 = FindPlayerVehicle(-1,false);
  if (pCVar1 == (CVehicle *)0x0) {
    pCVar2 = FindPlayerPed(-1);
  }
  else {
    pCVar2 = (CPlayerPed *)FindPlayerVehicle(-1,false);
  }
  (pVeh->super_CVehicle).AutoPilot.pTargetEntity = (CEntity *)pCVar2;
  GetAIPlaneToDoDogFight(pVeh);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bbae0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 1 | `0x4bbae4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x4bbae4` | **CBRANCH** | `` | `(ram, 0x4bbaf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4bbaf0` | **CALL** | `(unique, 0x1000004c, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 4 | `0x4bbaf0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 5 | `0x4bbaf4` | **BRANCH** | `` | `(ram, 0x4bbb00, 1)` | Unconditional jump to target address |
| 6 | `0x4bbafc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7 | `0x4bbb00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000054, 8)` | Store value to memory address |
| 8 | `0x4bbb00` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4bbb00` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4bbb00` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x10000024, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4bbb00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000034, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4bbb00` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x4bbb10` | **CALL** | `` | `(ram, 0x4bb918, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x4bbb10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVeh | (register, 0x4000, 8) | ? | — | 42 | 106 | 64 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 80 | 112 | 32 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 80 | 111 | 31 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 46 | 80 | 34 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 21 | 22 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | 0x4bbb00 | CAST@0x4bbb00 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bbac8 | — |
| block_1 | BlockNode | B1 | 0x4bbaf8 | — |
| block_2 | BlockNode | B2 | 0x4bbae8 | — |
| block_3 | BlockNode | B3 | 0x4bbb00 | — |
| stmt_0 | StmtNode | call | 0x4bbae0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_2 | StmtNode | assignment | 0x4bbae4 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x4bbae4 | 2 |
| expr_5 | ExprNode | None (ram, 0x4bbaf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | call | 0x4bbaf0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004c, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x4bbaf0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x4bbaf4 | 5 |
| expr_11 | ExprNode | None (ram, 0x4bbb00, 1) | — | — |
| stmt_12 | StmtNode | call | 0x4bbafc | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | store | 0x4bbb00 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000054, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4bbb00 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4bbb00 | 9 |
| expr_19 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4bbb00 | 10 |
| expr_21 | ExprNode | (unique, 0x10000034, 8) (unique, 0x10000024, 8), (const, 0x4c0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4bbb00 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000034, 8), (const, 0x90, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4bbb00 | 12 |
| expr_25 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | call | 0x4bbb10 | 13 |
| expr_27 | ExprNode | None (ram, 0x4bb918, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | return | 0x4bbb10 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bbae0 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 1 | 0x4bbae4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4bbae4 | if ((unique, 0x31600, 1)) goto (ram, 0x4bbaf8, 1) |  | (ram, 0x4bbaf8, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x4bbaf0 | (unique, 0x1000004c, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (unique, 0x1000004c, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 4 | 0x4bbaf0 | (register, 0x4000, 8) = cast((unique, 0x1000004c, 8)) | (register, 0x4000, 8) | (unique, 0x1000004c, 8) | inferred |
| 5 | 0x4bbaf4 | branch((ram, 0x4bbb00, 1)) |  | (ram, 0x4bbb00, 1) | inferred |
| 6 | 0x4bbafc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 7 | 0x4bbb00 | *((unique, 0xc200, 8)) = (unique, 0x10000054, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000054, 8) | exact |
| 8 | 0x4bbb00 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x4bbb00 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4bbb00 | (unique, 0x10000034, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x4c0, 8)) | (unique, 0x10000034, 8) | (unique, 0x10000024, 8), (const, 0x4c0, 8) | inferred |
| 11 | 0x4bbb00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x10000034, 8), (const, 0x90, 8) | inferred |
| 12 | 0x4bbb00 | (unique, 0x10000054, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x4bbb10 | (ram, 0x4bb918, 8)((register, 0x4000, 8)) |  | (ram, 0x4bb918, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x4bbb10 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4bbac8\n0x4bbae4"]
    BB1["Block 1\n0x4bbaf8\n0x4bbafc"]
    BB2["Block 2\n0x4bbae8\n0x4bbaf4"]
    BB3["Block 3\n0x4bbb00\n0x4bbb10"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bbac8 | 0x4bbae4 | 0 | 2 |
| 1 | 0x4bbaf8 | 0x4bbafc | 1 | 1 |
| 2 | 0x4bbae8 | 0x4bbaf4 | 1 | 1 |
| 3 | 0x4bbb00 | 0x4bbb10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4bbac8\n0x4bbae7"]
    BB1["Block 1\n0x4bbae8\n0x4bbaf7"]
    BB2["Block 2\n0x4bbaf8\n0x4bbaff"]
    BB3["Block 3\n0x4bbb00\n0x4bbb13"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bbac8 | 0x4bbae7 | 8 |
| 1 | 0x4bbae8 | 0x4bbaf7 | 4 |
| 2 | 0x4bbaf8 | 0x4bbaff | 2 |
| 3 | 0x4bbb00 | 0x4bbb13 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x4bb918, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetAIPlaneToDoDogFightAgainstPlayer["GetAIPlaneToDoDogFightAgainstPlayer"]
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetAIPlaneToDoDogFightAgainstPlayer -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    GetAIPlaneToDoDogFightAgainstPlayer -->|"call"| FindPlayerVehicle_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetAIPlaneToDoDogFightAgainstPlayer -->|"call"| FindPlayerPed_callee
    GetAIPlaneToDoDogFight_callee["GetAIPlaneToDoDogFight"]
    GetAIPlaneToDoDogFightAgainstPlayer -->|"call"| GetAIPlaneToDoDogFight_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4bbae0` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4bbaf0` | No | Yes | FindPlayerVehicle |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4bbafc` | No | Yes | FindPlayerPed |
| `GetAIPlaneToDoDogFight` | `CCarCtrl` | `0x4bb918` | `0x4bbb10` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871520` | — | — | INDIRECTION | No | Yes |
| `0x8b3318` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarCtrl::GetAIPlaneToDoDogFightAgainstPlayer | CCarCtrl | WRITE | Yes | Yes |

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

