# Function: `SetRespawnPointForDurationOfMission`

> **Qualified Name:** `CRestart::SetRespawnPointForDurationOfMission`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ed320` |
| **Signature** | `void SetRespawnPointForDurationOfMission(CVector Coors)` |
| **Return Type** | `void` |
| **Namespace** | `CRestart` |
| **Class** | `CRestart` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x4ed320` .. `0x4ed343` |

## Function Metadata

**Comment:**

restart.cpp:317
DWARF DIE: 5d7234
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ed320
 * Qualified namespace: CRestart
 * Class / struct (namespace): CRestart
 * Signature: void SetRespawnPointForDurationOfMission(CVector Coors)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* restart.cpp:317
   DWARF DIE: 5d7234
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CRestart::SetRespawnPointForDurationOfMission(CVector Coors)

{
  bOverrideRespawnBasePointForMission = true;
  OverrideRespawnBasePointForMission.super_RwV3d.x = Coors.super_RwV3d.x;
  OverrideRespawnBasePointForMission.super_RwV3d.y = Coors.super_RwV3d.y;
  OverrideRespawnBasePointForMission.super_RwV3d.z = Coors.super_RwV3d.z;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ed320` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4ed320` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4ed320` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4ed334` | **COPY** | `(ram, 0xa9a5d0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 4 | `0x4ed338` | **COPY** | `(ram, 0xa9a5d4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 5 | `0x4ed338` | **COPY** | `(ram, 0xa9a5d8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 6 | `0x4ed33c` | **COPY** | `(ram, 0xa9a5dc, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 7 | `0x4ed340` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x4ed340` | **COPY** | `(ram, 0xa9a5d0, 1)` | `(ram, 0xa9a5d0, 1)` | Direct copy/assignment of a value |
| 9 | `0x4ed340` | **COPY** | `(ram, 0xa9a5d4, 4)` | `(ram, 0xa9a5d4, 4)` | Direct copy/assignment of a value |
| 10 | `0x4ed340` | **COPY** | `(ram, 0xa9a5d8, 4)` | `(ram, 0xa9a5d8, 4)` | Direct copy/assignment of a value |
| 11 | `0x4ed340` | **COPY** | `(ram, 0xa9a5dc, 4)` | `(ram, 0xa9a5dc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 18 | 21 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ed320 | — |
| stmt_0 | StmtNode | assignment | 0x4ed320 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ed320 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ed320 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ed334 | 3 |
| expr_7 | ExprNode | (ram, 0xa9a5d0, 1) (const, 0x1, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ed338 | 4 |
| expr_9 | ExprNode | (ram, 0xa9a5d4, 4) (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ed338 | 5 |
| expr_11 | ExprNode | (ram, 0xa9a5d8, 4) (register, 0x5020, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ed33c | 6 |
| expr_13 | ExprNode | (ram, 0xa9a5dc, 4) (register, 0x5040, 4) | — | — |
| stmt_14 | StmtNode | return | 0x4ed340 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ed340 | 8 |
| expr_17 | ExprNode | (ram, 0xa9a5d0, 1) (ram, 0xa9a5d0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ed340 | 9 |
| expr_19 | ExprNode | (ram, 0xa9a5d4, 4) (ram, 0xa9a5d4, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ed340 | 10 |
| expr_21 | ExprNode | (ram, 0xa9a5d8, 4) (ram, 0xa9a5d8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ed340 | 11 |
| expr_23 | ExprNode | (ram, 0xa9a5dc, 4) (ram, 0xa9a5dc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ed320 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x4ed320 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x4ed320 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x4ed334 | (ram, 0xa9a5d0, 1) = copy((const, 0x1, 1)) | (ram, 0xa9a5d0, 1) | (const, 0x1, 1) | inferred |
| 4 | 0x4ed338 | (ram, 0xa9a5d4, 4) = copy((register, 0x5000, 4)) | (ram, 0xa9a5d4, 4) | (register, 0x5000, 4) | inferred |
| 5 | 0x4ed338 | (ram, 0xa9a5d8, 4) = copy((register, 0x5020, 4)) | (ram, 0xa9a5d8, 4) | (register, 0x5020, 4) | inferred |
| 6 | 0x4ed33c | (ram, 0xa9a5dc, 4) = copy((register, 0x5040, 4)) | (ram, 0xa9a5dc, 4) | (register, 0x5040, 4) | inferred |
| 7 | 0x4ed340 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x4ed340 | (ram, 0xa9a5d0, 1) = copy((ram, 0xa9a5d0, 1)) | (ram, 0xa9a5d0, 1) | (ram, 0xa9a5d0, 1) | inferred |
| 9 | 0x4ed340 | (ram, 0xa9a5d4, 4) = copy((ram, 0xa9a5d4, 4)) | (ram, 0xa9a5d4, 4) | (ram, 0xa9a5d4, 4) | inferred |
| 10 | 0x4ed340 | (ram, 0xa9a5d8, 4) = copy((ram, 0xa9a5d8, 4)) | (ram, 0xa9a5d8, 4) | (ram, 0xa9a5d8, 4) | inferred |
| 11 | 0x4ed340 | (ram, 0xa9a5dc, 4) = copy((ram, 0xa9a5dc, 4)) | (ram, 0xa9a5dc, 4) | (ram, 0xa9a5dc, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ed320\n0x4ed340"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ed320 | 0x4ed340 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ed320\n0x4ed343"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ed320 | 0x4ed343 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRespawnPointForDurationOfMission["SetRespawnPointForDurationOfMission"]
    SetRespawnPointForDurationOfMission_caller["SetRespawnPointForDurationOfMission"]
    SetRespawnPointForDurationOfMission_caller --> SetRespawnPointForDurationOfMission
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRespawnPointForDurationOfMission` | `CRestart` | `0x32d7c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947c90` | — | — | DATA | No | Yes |
| `0x32d7cc` | CRestart::SetRespawnPointForDurationOfMission | CRestart | COMPUTED_CALL | Yes | Yes |
| `0x8727e8` | — | — | INDIRECTION | No | Yes |
| `0x8b8170` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CRestart::SetRespawnPointForDurationOfMission | CRestart | DATA | Yes | Yes |

## Class Context: `CRestart`

```mermaid
classDiagram
    class CRestart {
        undefined ?
        AddHospitalRestartPoint()
        AddPoliceRestartPoint()
        FindClosestPoliceRestartPoint()
        FindClosestHospitalRestartPoint()
        CancelOverrideRestart()
    }
    note "No inheritance relations found"
```

