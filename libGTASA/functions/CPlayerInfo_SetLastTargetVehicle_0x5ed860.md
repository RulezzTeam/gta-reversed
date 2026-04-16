# Function: `SetLastTargetVehicle`

> **Qualified Name:** `CPlayerInfo::SetLastTargetVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ed860` |
| **Signature** | `void SetLastTargetVehicle(CPlayerInfo * this, CVehicle * pTargetVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerInfo` |
| **Class** | `CPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x5ed860` .. `0x5ed8af` |

## Function Metadata

**Comment:**

player.cpp:212
DWARF DIE: a45fc7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetLastTargetVehicle(CPlayerInfo * this, CVehicle * pTargetVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ed860
 * Qualified namespace: CPlayerInfo
 * Class / struct (namespace): CPlayerInfo
 * Signature: void SetLastTargetVehicle(CPlayerInfo * this, CVehicle * pTargetVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:212
   DWARF DIE: a45fc7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetLastTargetVehicle(CPlayerInfo * this, CVehicle *
   pTargetVehicle) */

void __thiscall CPlayerInfo::SetLastTargetVehicle(CPlayerInfo *this,CVehicle *pTargetVehicle)

{
  CVehicle **ppAddress;
  
  ppAddress = &this->pLastTargetVehicle;
  if (this->pLastTargetVehicle != (CVehicle *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this->pLastTargetVehicle,(CEntity **)ppAddress);
  }
  *ppAddress = pTargetVehicle;
  if (pTargetVehicle != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)pTargetVehicle,(CEntity **)ppAddress);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ed870` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5ed870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ed878` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ed87c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x5ed87c` | **CBRANCH** | `` | `(ram, 0x5ed888, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5ed884` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000024, 8), (unique, 0x1000002c, 8)` | Direct function call |
| 6 | `0x5ed884` | **CAST** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x5ed884` | **CAST** | `(unique, 0x1000002c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 8 | `0x5ed888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4008, 8)` | Store value to memory address |
| 9 | `0x5ed88c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x5ed88c` | **CBRANCH** | `` | `(ram, 0x5ed8a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5ed8a0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000034, 8), (unique, 0x1000003c, 8)` | Direct function call |
| 12 | `0x5ed8a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x5ed8a0` | **CAST** | `(unique, 0x10000034, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 14 | `0x5ed8a0` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 15 | `0x5ed8ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 114 | 115 | 1 |
| pTargetVehicle | (register, 0x4008, 8) | ? | — | 36 | 118 | 82 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 36 | 119 | 83 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerInfo * | 1 |
| pTargetVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 9

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ed860 | — |
| block_1 | BlockNode | B1 | 0x5ed880 | — |
| block_2 | BlockNode | B2 | 0x5ed888 | — |
| block_3 | BlockNode | B3 | 0x5ed8a4 | — |
| block_4 | BlockNode | B4 | 0x5ed890 | — |
| stmt_0 | StmtNode | load | 0x5ed870 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ed870 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ed878 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ed87c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5ed87c | 4 |
| expr_9 | ExprNode | None (ram, 0x5ed888, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x5ed884 | 5 |
| expr_11 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000024, 8), (unique, 0x1000002c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ed884 | 6 |
| expr_13 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ed884 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | store | 0x5ed888 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ed88c | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5ed88c | 10 |
| expr_21 | ExprNode | None (ram, 0x5ed8a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | call | 0x5ed8a0 | 11 |
| expr_23 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000034, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_24 | StmtNode | return | 0x5ed8a0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ed8a0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000034, 8) (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ed8a0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | return | 0x5ed8ac | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ed870 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5ed870 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5ed878 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 3 | 0x5ed87c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5ed87c | if ((unique, 0x31600, 1)) goto (ram, 0x5ed888, 1) |  | (ram, 0x5ed888, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5ed884 | (ram, 0x32e120, 8)((unique, 0x10000024, 8), (unique, 0x1000002c, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000024, 8), (unique, 0x1000002c, 8) | inferred |
| 6 | 0x5ed884 | (unique, 0x10000024, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x5ed884 | (unique, 0x1000002c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000002c, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x5ed888 | *((unique, 0x23700, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4008, 8) | exact |
| 9 | 0x5ed88c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5ed88c | if ((unique, 0x31600, 1)) goto (ram, 0x5ed8a4, 1) |  | (ram, 0x5ed8a4, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x5ed8a0 | (ram, 0x325aa0, 8)((unique, 0x10000034, 8), (unique, 0x1000003c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000034, 8), (unique, 0x1000003c, 8) | inferred |
| 12 | 0x5ed8a0 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x5ed8a0 | (unique, 0x10000034, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000034, 8) | (register, 0x4008, 8) | inferred |
| 14 | 0x5ed8a0 | (unique, 0x1000003c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000003c, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x5ed8ac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5ed860\n0x5ed87c"]
    BB1["Block 1\n0x5ed880\n0x5ed884"]
    BB2["Block 2\n0x5ed888\n0x5ed88c"]
    BB3["Block 3\n0x5ed8a4\n0x5ed8ac"]
    BB4["Block 4\n0x5ed890\n0x5ed8a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ed860 | 0x5ed87c | 0 | 2 |
| 1 | 0x5ed880 | 0x5ed884 | 1 | 1 |
| 2 | 0x5ed888 | 0x5ed88c | 2 | 2 |
| 3 | 0x5ed8a4 | 0x5ed8ac | 1 | 0 |
| 4 | 0x5ed890 | 0x5ed8a0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5ed860\n0x5ed87f"]
    BB1["Block 1\n0x5ed880\n0x5ed887"]
    BB2["Block 2\n0x5ed888\n0x5ed88f"]
    BB3["Block 3\n0x5ed890\n0x5ed8a3"]
    BB4["Block 4\n0x5ed8a4\n0x5ed8af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ed860 | 0x5ed87f | 8 |
| 1 | 0x5ed880 | 0x5ed887 | 2 |
| 2 | 0x5ed888 | 0x5ed88f | 2 |
| 3 | 0x5ed890 | 0x5ed8a3 | 5 |
| 4 | 0x5ed8a4 | 0x5ed8af | 3 |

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
| parameter | this | CPlayerInfo * |
| parameter | pTargetVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetLastTargetVehicle["SetLastTargetVehicle"]
    SetLastTargetVehicle_caller["SetLastTargetVehicle"]
    SetLastTargetVehicle_caller --> SetLastTargetVehicle
    CleanUpOldReference_callee["CleanUpOldReference"]
    SetLastTargetVehicle -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    SetLastTargetVehicle -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetLastTargetVehicle` | `CPlayerInfo` | `0x324cc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x5ed884` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5ed8a0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943710` | — | — | DATA | No | Yes |
| `0x324ccc` | CPlayerInfo::SetLastTargetVehicle | CPlayerInfo | COMPUTED_CALL | Yes | Yes |
| `0x879078` | — | — | INDIRECTION | No | Yes |
| `0x8d24f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerInfo::SetLastTargetVehicle | CPlayerInfo | WRITE | Yes | Yes |

## Class Context: `CPlayerInfo`

```mermaid
classDiagram
    class CPlayerInfo {
        CPlayerPed * pPed
        CPlayerPedData PlayerPedData
        CVehicle * pRemoteVehicle
        CVehicle * pSpecCar
        Int32 Score
        IsRestartingAfterDeath()
        GetPos()
        BlowUpRCBuggy()
        DeletePlayerSkin()
        ArrestPlayer()
    }
    note "No inheritance relations found"
```

