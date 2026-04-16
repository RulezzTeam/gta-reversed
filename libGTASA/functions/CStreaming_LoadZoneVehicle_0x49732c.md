# Function: `LoadZoneVehicle`

> **Qualified Name:** `CStreaming::LoadZoneVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49732c` |
| **Signature** | `void LoadZoneVehicle(CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x49732c` .. `0x497367` |

## Function Metadata

**Comment:**

streaming.cpp:6081
DWARF DIE: 48acb9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49732c
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void LoadZoneVehicle(CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetZoneInfo @ 0x3287e0 | CTheZones
 * CALLEE: PickARandomGroupOfOtherPeds @ 0x325c10 | CPopCycle
 * CALLEE: ChooseCarModelToLoad @ 0x3219b0 | CCarCtrl
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVector * | CVector
 */

/* streaming.cpp:6081
   DWARF DIE: 48acb9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::LoadZoneVehicle(CVector *posn)

{
  Int32 CarGroup;
  int32 index;
  
                    /* Unresolved local var: int32 CarModel@[???]
                       Unresolved local var: CZoneInfo * pCurrZoneInfo@[???] */
  if (CPopCycle::m_pCurrZoneInfo != (CZoneInfo *)0x0) {
    CTheZones::GetZoneInfo(posn,(CZone **)0x0);
    CarGroup = CPopCycle::PickARandomGroupOfOtherPeds();
    index = CCarCtrl::ChooseCarModelToLoad(CarGroup);
    if (-1 < index) {
      RequestModel(index,8);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x497338` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x497338` | **CBRANCH** | `` | `(ram, 0x497364, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x497348` | **CALL** | `` | `(ram, 0x3287e0, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 3 | `0x497348` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x49734c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325c10, 8)` | Direct function call |
| 5 | `0x49734c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x497350` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3219b0, 8), (register, 0x4000, 4)` | Direct function call |
| 7 | `0x497350` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x497358` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 9 | `0x497358` | **CBRANCH** | `` | `(ram, 0x497364, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x497360` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4)` | Direct function call |
| 11 | `0x497360` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x497360` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x497360` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 14 | `0x497364` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x497364` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 16 | `0x497364` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CarGroup | (register, 0x4000, 4) | ? | — | 18 | 20 | 2 |
| index | (register, 0x4000, 4) | ? | — | 20 | 34 | 14 |
| posn | (register, 0x4000, 8) | ? | — | 16 | 16 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| posn | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 39 | Edges: 38

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49732c | — |
| block_1 | BlockNode | B1 | 0x49733c | — |
| block_2 | BlockNode | B2 | 0x497364 | — |
| block_3 | BlockNode | B3 | 0x49735c | — |
| stmt_0 | StmtNode | assignment | 0x497338 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x497338 | 1 |
| expr_3 | ExprNode | None (ram, 0x497364, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x497348 | 2 |
| expr_5 | ExprNode | None (ram, 0x3287e0, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x497348 | 3 |
| expr_7 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x10, 4) | — | — |
| stmt_8 | StmtNode | call | 0x49734c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x325c10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49734c | 5 |
| expr_11 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x12, 4) | — | — |
| stmt_12 | StmtNode | call | 0x497350 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x3219b0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x497350 | 7 |
| expr_15 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x14, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x497358 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x497358 | 9 |
| expr_19 | ExprNode | None (ram, 0x497364, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | call | 0x497360 | 10 |
| expr_21 | ExprNode | None (ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_22 | StmtNode | return | 0x497360 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x497360 | 12 |
| expr_25 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x22, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x497360 | 13 |
| expr_27 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_28 | StmtNode | return | 0x497364 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x497364 | 15 |
| expr_31 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x497364 | 16 |
| expr_33 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x497338 | (unique, 0x31600, 1) = int_notequal((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 1 | 0x497338 | if ((unique, 0x31600, 1)) goto (ram, 0x497364, 1) |  | (ram, 0x497364, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x497348 | (ram, 0x3287e0, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x3287e0, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x497348 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x10, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x10, 4) | inferred |
| 4 | 0x49734c | (register, 0x4000, 4) = (ram, 0x325c10, 8)() | (register, 0x4000, 4) | (ram, 0x325c10, 8) | inferred |
| 5 | 0x49734c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x12, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x12, 4) | inferred |
| 6 | 0x497350 | (register, 0x4000, 4) = (ram, 0x3219b0, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x3219b0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x497350 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x14, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x14, 4) | inferred |
| 8 | 0x497358 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 9 | 0x497358 | if ((unique, 0x30c00, 1)) goto (ram, 0x497364, 1) |  | (ram, 0x497364, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x497360 | (ram, 0x4949e0, 8)((register, 0x4000, 4), (const, 0x8, 4)) |  | (ram, 0x4949e0, 8), (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 11 | 0x497360 | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x497360 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x22, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x22, 4) | inferred |
| 13 | 0x497360 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 14 | 0x497364 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x497364 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 16 | 0x497364 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x49732c\n0x497338"]
    BB1["Block 1\n0x49733c\n0x497358"]
    BB2["Block 2\n0x497364\n0x497364"]
    BB3["Block 3\n0x49735c\n0x497360"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49732c | 0x497338 | 0 | 2 |
| 1 | 0x49733c | 0x497358 | 1 | 2 |
| 2 | 0x497364 | 0x497364 | 2 | 0 |
| 3 | 0x49735c | 0x497360 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x49732c\n0x49733b"]
    BB1["Block 1\n0x49733c\n0x49735b"]
    BB2["Block 2\n0x49735c\n0x497363"]
    BB3["Block 3\n0x497364\n0x497367"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49732c | 0x49733b | 4 |
| 1 | 0x49733c | 0x49735b | 8 |
| 2 | 0x49735c | 0x497363 | 2 |
| 3 | 0x497364 | 0x497367 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3287e0, 8) |
| call_arg | callee: (ram, 0x325c10, 8) |
| call_arg | callee: (ram, 0x3219b0, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadZoneVehicle["LoadZoneVehicle"]
    GetZoneInfo_callee["GetZoneInfo"]
    LoadZoneVehicle -->|"call"| GetZoneInfo_callee
    PickARandomGroupOfOtherPeds_callee["PickARandomGroupOfOtherPeds"]
    LoadZoneVehicle -->|"call"| PickARandomGroupOfOtherPeds_callee
    ChooseCarModelToLoad_callee["ChooseCarModelToLoad"]
    LoadZoneVehicle -->|"call"| ChooseCarModelToLoad_callee
    RequestModel_callee["RequestModel"]
    LoadZoneVehicle -->|"call"| RequestModel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetZoneInfo` | `CTheZones` | `0x3287e0` | `0x497348` | No | Yes | GetZoneInfo |
| `PickARandomGroupOfOtherPeds` | `CPopCycle` | `0x325c10` | `0x49734c` | No | Yes | PickARandomGroupOfOtherPeds |
| `ChooseCarModelToLoad` | `CCarCtrl` | `0x3219b0` | `0x497350` | No | Yes | ChooseCarModelToLoad |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x497360` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870b20` | — | — | INDIRECTION | No | Yes |
| `0x8b0468` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CStreaming::LoadZoneVehicle | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

