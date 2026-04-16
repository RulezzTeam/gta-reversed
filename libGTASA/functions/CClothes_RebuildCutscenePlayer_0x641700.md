# Function: `RebuildCutscenePlayer`

> **Qualified Name:** `CClothes::RebuildCutscenePlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x641700` |
| **Signature** | `void RebuildCutscenePlayer(CPlayerPed * pPlayer, int32 modelId)` |
| **Return Type** | `void` |
| **Namespace** | `CClothes` |
| **Class** | `CClothes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x641700` .. `0x641763` |

## Function Metadata

**Comment:**

clothes.cpp:378
DWARF DIE: bc39fa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x641700
 * Qualified namespace: CClothes
 * Class / struct (namespace): CClothes
 * Signature: void RebuildCutscenePlayer(CPlayerPed * pPlayer, int32 modelId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: ConstructPedModel @ 0x641764 | CClothes
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: float | float
 * TYPE: CPedClothesDesc * | CPedClothesDesc
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* clothes.cpp:378
   DWARF DIE: bc39fa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClothes::RebuildCutscenePlayer(CPlayerPed *pPlayer,int32 modelId)

{
  CPedClothesDesc *pCVar1;
  float fVar2;
  
  pCVar1 = ((pPlayer->super_CPed).m_pPlayerData)->m_pClothes;
  fVar2 = CStats::GetStatValue(0x15);
  pCVar1->m_fatStat = fVar2;
  pCVar1 = ((pPlayer->super_CPed).m_pPlayerData)->m_pClothes;
  fVar2 = CStats::GetStatValue(0x17);
  pCVar1->m_strengthStat = fVar2;
  ConstructPedModel(modelId,((pPlayer->super_CPed).m_pPlayerData)->m_pClothes,(CPedClothesDesc *)0x0
                    ,true);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x641714` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x641714` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x641714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000001b, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x641720` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x641720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x641724` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x15, 2)` | Direct function call |
| 6 | `0x641728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 7 | `0x641728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x64172c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x64172c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x64172c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003b, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x641734` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x641734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x641738` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x17, 2)` | Direct function call |
| 14 | `0x64173c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 15 | `0x64173c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x641740` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x641740` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x641740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005b, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x641750` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x641750` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x641760` | **CALL** | `` | `(ram, 0x641764, 8), (register, 0x4008, 4), (register, 0x4008, 8), (co...` | Direct function call |
| 22 | `0x641760` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| modelId | (register, 0x4008, 4) | ? | — | 64 | 64 | 0 |
| pPlayer | (register, 0x4000, 8) | ? | — | 124 | 132 | 8 |
| fVar2 | (register, 0x5000, 4) | ? | — | 30 | 32 | 2 |
| fVar2 | (register, 0x5000, 4) | ? | — | 39 | 41 | 2 |
| pCVar1 | (register, 0x40a8, 8) | ? | — | 28 | 127 | 99 |
| pCVar1 | (register, 0x40a8, 8) | ? | — | 37 | 131 | 94 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| modelId | typedef int32 sdword | 1 |
| pPlayer | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x641700 | — |
| stmt_0 | StmtNode | load | 0x641714 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x641714 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x641714 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000001b, 8), (const, 0x540, 8) | — | — |
| stmt_6 | StmtNode | load | 0x641720 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x641720 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x641724 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x15, 2) | — | — |
| stmt_12 | StmtNode | store | 0x641728 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x641728 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x70, 8) | — | — |
| stmt_16 | StmtNode | load | 0x64172c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x64172c | 9 |
| expr_19 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x64172c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003b, 8), (const, 0x540, 8) | — | — |
| stmt_22 | StmtNode | load | 0x641734 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x641734 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x641738 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x17, 2) | — | — |
| stmt_28 | StmtNode | store | 0x64173c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x64173c | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x74, 8) | — | — |
| stmt_32 | StmtNode | load | 0x641740 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x641740 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x641740 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005b, 8), (const, 0x540, 8) | — | — |
| stmt_38 | StmtNode | load | 0x641750 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x641750 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x641760 | 21 |
| expr_43 | ExprNode | None (ram, 0x641764, 8), (register, 0x4008, 4), (register, 0x4008, 8), (const... | — | — |
| stmt_44 | StmtNode | return | 0x641760 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x641714 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x641714 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x641714 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000001b, 8), (const, 0x540, 8) | inferred |
| 3 | 0x641720 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x641720 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 5 | 0x641724 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x15, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x15, 2) | inferred |
| 6 | 0x641728 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 7 | 0x641728 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x70, 8) | inferred |
| 8 | 0x64172c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x64172c | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x64172c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003b, 8), (const, 0x540, 8) | inferred |
| 11 | 0x641734 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x641734 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 13 | 0x641738 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x17, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x17, 2) | inferred |
| 14 | 0x64173c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 15 | 0x64173c | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x74, 8) | inferred |
| 16 | 0x641740 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x641740 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x641740 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005b, 8), (const, 0x540, 8) | inferred |
| 19 | 0x641750 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x641750 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 21 | 0x641760 | (ram, 0x641764, 8)((register, 0x4008, 4), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x1, 1)) |  | (ram, 0x641764, 8), (register, 0x4008, 4), (register, 0x4008, 8), (... | inferred |
| 22 | 0x641760 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x641700\n0x641760"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x641700 | 0x641760 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x641700\n0x641763"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x641700 | 0x641763 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | modelId | typedef int32 sdword |
| parameter | pPlayer | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x641764, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RebuildCutscenePlayer["RebuildCutscenePlayer"]
    RebuildCutscenePlayer_caller["RebuildCutscenePlayer"]
    RebuildCutscenePlayer_caller --> RebuildCutscenePlayer
    GetStatValue_callee["GetStatValue"]
    RebuildCutscenePlayer -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    RebuildCutscenePlayer -->|"call"| GetStatValue_callee
    ConstructPedModel_callee["ConstructPedModel"]
    RebuildCutscenePlayer -->|"call"| ConstructPedModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RebuildCutscenePlayer` | `CClothes` | `0x320ea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetStatValue` | `CStats` | `0x32a930` | `0x641724` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x641738` | No | Yes | GetStatValue |
| `ConstructPedModel` | `CClothes` | `0x641764` | `0x641760` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941800` | — | — | DATA | No | Yes |
| `0x320eac` | CClothes::RebuildCutscenePlayer | CClothes | COMPUTED_CALL | Yes | Yes |
| `0x87afd8` | — | — | INDIRECTION | No | Yes |
| `0x8dab08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CClothes::RebuildCutscenePlayer | CClothes | WRITE | Yes | Yes |

## Class Context: `CClothes`

```mermaid
classDiagram
    class CClothes {
        undefined ?
        GetDependentTexture()
        RebuildCutscenePlayer()
        Init()
        GetTextureDependency()
        GetDefaultPlayerMotionGroup()
    }
    note "No inheritance relations found"
```

