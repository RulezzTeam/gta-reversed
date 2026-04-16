# Function: `CColModel`

> **Qualified Name:** `CColModel::CColModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ac70` |
| **Signature** | `void CColModel(CColModel * this)` |
| **Return Type** | `void` |
| **Namespace** | `CColModel` |
| **Class** | `CColModel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ac70` .. `0x32ac7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ac70
 * Qualified namespace: CColModel
 * Class / struct (namespace): CColModel
 * Signature: void CColModel(CColModel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CColModel @ 0x4a45a4 | CColModel
 * TYPE: CColModel * | CColModel
 */

void __thiscall CColModel::CColModel(CColModel *this)

{
  CColModel(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ac7c` | **CALL** | `` | `(ram, 0x4a45a4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ac7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CColModel * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ac70 | — |
| stmt_0 | StmtNode | call | 0x32ac7c | 0 |
| expr_1 | ExprNode | None (ram, 0x4a45a4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ac7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ac7c | (ram, 0x4a45a4, 8)((register, 0x4000, 8)) |  | (ram, 0x4a45a4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ac7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ac70\n0x32ac7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ac70 | 0x32ac7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ac70\n0x32ac7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ac70 | 0x32ac7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CColModel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a45a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CColModel["CColModel"]
    _GLOBAL__sub_I_TaskAttack_cpp_caller["_GLOBAL__sub_I_TaskAttack.cpp"]
    _GLOBAL__sub_I_TaskAttack_cpp_caller --> CColModel
    cacheLoadCol_caller["cacheLoadCol"]
    cacheLoadCol_caller --> CColModel
    _GLOBAL__sub_I_TaskJumpFall_cpp_caller["_GLOBAL__sub_I_TaskJumpFall.cpp"]
    _GLOBAL__sub_I_TaskJumpFall_cpp_caller --> CColModel
    _GLOBAL__sub_I_Vehicle_cpp_caller["_GLOBAL__sub_I_Vehicle.cpp"]
    _GLOBAL__sub_I_Vehicle_cpp_caller --> CColModel
    _GLOBAL__sub_I_Weapon_cpp_caller["_GLOBAL__sub_I_Weapon.cpp"]
    _GLOBAL__sub_I_Weapon_cpp_caller --> CColModel
    ClumpCollisionStreamRead_caller["ClumpCollisionStreamRead"]
    ClumpCollisionStreamRead_caller --> CColModel
    LoadCollisionFileFirstTime_caller["LoadCollisionFileFirstTime"]
    LoadCollisionFileFirstTime_caller --> CColModel
    LoadCollisionFile_caller["LoadCollisionFile"]
    LoadCollisionFile_caller --> CColModel
    CreateHitColModelSkinned_caller["CreateHitColModelSkinned"]
    CreateHitColModelSkinned_caller --> CColModel
    _GLOBAL__sub_I_TempColModels_cpp_caller["_GLOBAL__sub_I_TempColModels.cpp"]
    _GLOBAL__sub_I_TempColModels_cpp_caller --> CColModel
    LoadCollisionFile_caller["LoadCollisionFile"]
    LoadCollisionFile_caller --> CColModel
    ProcessLineOfSightSectorList_caller["ProcessLineOfSightSectorList"]
    ProcessLineOfSightSectorList_caller --> CColModel
    TestSphereAgainstSectorList_caller["TestSphereAgainstSectorList"]
    TestSphereAgainstSectorList_caller --> CColModel
    CColModel_callee["CColModel"]
    CColModel -->|"call"| CColModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_GLOBAL__sub_I_TaskAttack.cpp` | `—` | `0x3374a4` |
| `cacheLoadCol` | `CColAccel` | `0x651760` |
| `_GLOBAL__sub_I_TaskJumpFall.cpp` | `—` | `0x337888` |
| `_GLOBAL__sub_I_Vehicle.cpp` | `—` | `0x337fb8` |
| `_GLOBAL__sub_I_Weapon.cpp` | `—` | `0x339e40` |
| `ClumpCollisionStreamRead` | `—` | `0x4a3c98` |
| `LoadCollisionFileFirstTime` | `CFileLoader` | `0x6570c0` |
| `LoadCollisionFile` | `CFileLoader` | `0x5d0840` |
| `CreateHitColModelSkinned` | `CPedModelInfo` | `0x55d578` |
| `_GLOBAL__sub_I_TempColModels.cpp` | `—` | `0x332f40` |
| `LoadCollisionFile` | `CFileLoader` | `0x6522dc` |
| `ProcessLineOfSightSectorList` | `CWorld` | `0x60a01c` |
| `TestSphereAgainstSectorList` | `CWorld` | `0x610858` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CColModel` | `CColModel` | `0x4a45a4` | `0x32ac7c` | No | No |  |

## Reference Graph

**Incoming:** 51 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x33752c` | _GLOBAL__sub_I_TaskAttack.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3378a4` | _GLOBAL__sub_I_TaskJumpFall.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3378d4` | _GLOBAL__sub_I_TaskJumpFall.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3378f4` | _GLOBAL__sub_I_TaskJumpFall.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337914` | _GLOBAL__sub_I_TaskJumpFall.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x339ec8` | _GLOBAL__sub_I_Weapon.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d5b8` | CPedModelInfo::CreateHitColModelSkinned | CPedModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332f5c` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332f8c` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332f94` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332f9c` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332fa4` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332fac` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332fb4` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332fbc` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332fc4` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332fcc` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332fd4` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332fdc` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332fe4` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332fec` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332ff4` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x332ffc` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333004` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33300c` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333014` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33301c` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333024` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333048` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333068` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333088` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3330a8` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3330c8` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3330e8` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333108` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333128` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333148` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333168` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x333188` | _GLOBAL__sub_I_TempColModels.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338040` | _GLOBAL__sub_I_Vehicle.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338048` | _GLOBAL__sub_I_Vehicle.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338050` | _GLOBAL__sub_I_Vehicle.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338058` | _GLOBAL__sub_I_Vehicle.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x338084` | _GLOBAL__sub_I_Vehicle.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a3cd8` | ClumpCollisionStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d09a8` | CFileLoader::LoadCollisionFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a074` | CWorld::ProcessLineOfSightSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6108a8` | CWorld::TestSphereAgainstSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6517d4` | CColAccel::cacheLoadCol | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6523f8` | CFileLoader::LoadCollisionFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6571e0` | CFileLoader::LoadCollisionFileFirstTime | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CColModel::CColModel | CColModel | DATA | Yes | Yes |

## Class Context: `CColModel`

```mermaid
classDiagram
    class CColModel {
        CBoundingBox super_CBoundingBox
        uint8 m_level
        uint8:1 m_hasCollisionVolumes
        uint8:1 m_useSingleAlloc
        uint8:1 m_deleteUncompressed
        AllocateData()
        operator_new()
        AllocateData()
        RemoveCollisionVolumes()
        MakeMultipleAlloc()
    }
    note "No inheritance relations found"
```

