# Function: `SetTappedGasTankVehicle`

> **Qualified Name:** `CVehicle::SetTappedGasTankVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b5ec8` |
| **Signature** | `void SetTappedGasTankVehicle(CEntity * pTappedGasTankVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x7b5ec8` .. `0x7b5f23` |

## Function Metadata

**Comment:**

Vehicle.cpp:11541
DWARF DIE: 11d0f9d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b5ec8
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void SetTappedGasTankVehicle(CEntity * pTappedGasTankVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEntity * | CEntity
 */

/* Vehicle.cpp:11541
   DWARF DIE: 11d0f9d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicle::SetTappedGasTankVehicle(CEntity *pTappedGasTankVehicle)

{
  if (m_pTappedGasTankVehicle != (CEntity *)0x0) {
    CEntity::CleanUpOldReference(m_pTappedGasTankVehicle,&m_pTappedGasTankVehicle);
  }
  m_pTappedGasTankVehicle = pTappedGasTankVehicle;
  if (pTappedGasTankVehicle != (CEntity *)0x0) {
    CEntity::RegisterReference(pTappedGasTankVehicle,&m_pTappedGasTankVehicle);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b5ee4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdb33e0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7b5ee4` | **CBRANCH** | `` | `(ram, 0x7b5ef8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7b5ef4` | **CALL** | `` | `(ram, 0x32e120, 8), (ram, 0xdb33e0, 8), (unique, 0x10000014, 8)` | Direct function call |
| 3 | `0x7b5ef4` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7b5ef4` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0xdb33e0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7b5ef8` | **COPY** | `(ram, 0xdb33e0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6 | `0x7b5efc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x7b5efc` | **CBRANCH** | `` | `(ram, 0x7b5f18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7b5f14` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8)` | Direct function call |
| 9 | `0x7b5f14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x7b5f14` | **INDIRECT** | `(ram, 0xdb33e0, 8)` | `(unique, 0x10000024, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7b5f14` | **COPY** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8)` | Direct copy/assignment of a value |
| 12 | `0x7b5f14` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0xdb33e0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7b5f14` | **COPY** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 14 | `0x7b5f20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x7b5f20` | **COPY** | `(ram, 0xdb33e0, 8)` | `(ram, 0xdb33e0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTappedGasTankVehicle | (register, 0x4000, 8) | ? | — | 34 | 122 | 88 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTappedGasTankVehicle | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b5ec8 | — |
| block_1 | BlockNode | B1 | 0x7b5ee8 | — |
| block_2 | BlockNode | B2 | 0x7b5ef8 | — |
| block_3 | BlockNode | B3 | 0x7b5f18 | — |
| block_4 | BlockNode | B4 | 0x7b5f00 | — |
| stmt_0 | StmtNode | assignment | 0x7b5ee4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xdb33e0, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7b5ee4 | 1 |
| expr_3 | ExprNode | None (ram, 0x7b5ef8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x7b5ef4 | 2 |
| expr_5 | ExprNode | None (ram, 0x32e120, 8), (ram, 0xdb33e0, 8), (unique, 0x10000014, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b5ef4 | 3 |
| expr_7 | ExprNode | (ram, 0xdb33e0, 8) (ram, 0xdb33e0, 8), (const, 0x20, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b5ef4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0xdb33e0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b5ef8 | 5 |
| expr_11 | ExprNode | (ram, 0xdb33e0, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b5efc | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7b5efc | 7 |
| expr_15 | ExprNode | None (ram, 0x7b5f18, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | call | 0x7b5f14 | 8 |
| expr_17 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8) | — | — |
| stmt_18 | StmtNode | return | 0x7b5f14 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b5f14 | 10 |
| expr_21 | ExprNode | (ram, 0xdb33e0, 8) (unique, 0x10000024, 8), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b5f14 | 11 |
| expr_23 | ExprNode | (ram, 0xdb33e0, 8) (ram, 0xdb33e0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b5f14 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0xdb33e0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b5f14 | 13 |
| expr_27 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | return | 0x7b5f20 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b5f20 | 15 |
| expr_31 | ExprNode | (ram, 0xdb33e0, 8) (ram, 0xdb33e0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b5ee4 | (unique, 0x31600, 1) = int_notequal((ram, 0xdb33e0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdb33e0, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7b5ee4 | if ((unique, 0x31600, 1)) goto (ram, 0x7b5ef8, 1) |  | (ram, 0x7b5ef8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x7b5ef4 | (ram, 0x32e120, 8)((ram, 0xdb33e0, 8), (unique, 0x10000014, 8)) |  | (ram, 0x32e120, 8), (ram, 0xdb33e0, 8), (unique, 0x10000014, 8) | inferred |
| 3 | 0x7b5ef4 | (ram, 0xdb33e0, 8) = indirect((ram, 0xdb33e0, 8), (const, 0x20, 4)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8), (const, 0x20, 4) | inferred |
| 4 | 0x7b5ef4 | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e0, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0xdb33e0, 8) | inferred |
| 5 | 0x7b5ef8 | (ram, 0xdb33e0, 8) = copy((register, 0x4000, 8)) | (ram, 0xdb33e0, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x7b5efc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7b5efc | if ((unique, 0x31600, 1)) goto (ram, 0x7b5f18, 1) |  | (ram, 0x7b5f18, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x7b5f14 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x1000001c, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x1000001c, 8) | inferred |
| 9 | 0x7b5f14 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x7b5f14 | (ram, 0xdb33e0, 8) = indirect((unique, 0x10000024, 8), (const, 0x36, 4)) | (ram, 0xdb33e0, 8) | (unique, 0x10000024, 8), (const, 0x36, 4) | inferred |
| 11 | 0x7b5f14 | (ram, 0xdb33e0, 8) = copy((ram, 0xdb33e0, 8)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8) | inferred |
| 12 | 0x7b5f14 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e0, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0xdb33e0, 8) | inferred |
| 13 | 0x7b5f14 | (unique, 0x10000024, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x7b5f20 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x7b5f20 | (ram, 0xdb33e0, 8) = copy((ram, 0xdb33e0, 8)) | (ram, 0xdb33e0, 8) | (ram, 0xdb33e0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7b5ec8\n0x7b5ee4"]
    BB1["Block 1\n0x7b5ee8\n0x7b5ef4"]
    BB2["Block 2\n0x7b5ef8\n0x7b5efc"]
    BB3["Block 3\n0x7b5f18\n0x7b5f20"]
    BB4["Block 4\n0x7b5f00\n0x7b5f14"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b5ec8 | 0x7b5ee4 | 0 | 2 |
| 1 | 0x7b5ee8 | 0x7b5ef4 | 1 | 1 |
| 2 | 0x7b5ef8 | 0x7b5efc | 2 | 2 |
| 3 | 0x7b5f18 | 0x7b5f20 | 1 | 0 |
| 4 | 0x7b5f00 | 0x7b5f14 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7b5ec8\n0x7b5ee7"]
    BB1["Block 1\n0x7b5ee8\n0x7b5ef7"]
    BB2["Block 2\n0x7b5ef8\n0x7b5eff"]
    BB3["Block 3\n0x7b5f00\n0x7b5f17"]
    BB4["Block 4\n0x7b5f18\n0x7b5f23"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b5ec8 | 0x7b5ee7 | 8 |
| 1 | 0x7b5ee8 | 0x7b5ef7 | 4 |
| 2 | 0x7b5ef8 | 0x7b5eff | 2 |
| 3 | 0x7b5f00 | 0x7b5f17 | 6 |
| 4 | 0x7b5f18 | 0x7b5f23 | 3 |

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
| parameter | pTappedGasTankVehicle | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTappedGasTankVehicle["SetTappedGasTankVehicle"]
    SetTappedGasTankVehicle_caller["SetTappedGasTankVehicle"]
    SetTappedGasTankVehicle_caller --> SetTappedGasTankVehicle
    CleanUpOldReference_callee["CleanUpOldReference"]
    SetTappedGasTankVehicle -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    SetTappedGasTankVehicle -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTappedGasTankVehicle` | `CVehicle` | `0x320940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x7b5ef4` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7b5f14` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941550` | — | — | DATA | No | Yes |
| `0x32094c` | CVehicle::SetTappedGasTankVehicle | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885cd8` | — | — | INDIRECTION | No | Yes |
| `0x907d78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::SetTappedGasTankVehicle | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
