# Function: `ParachuteCheat`

> **Qualified Name:** `CCheat::ParachuteCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c29f8` |
| **Signature** | `void ParachuteCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x4c29f8` .. `0x4c2a3f` |

## Function Metadata

**Comment:**

cheat.cpp:2304
DWARF DIE: 518ca1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c29f8
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void ParachuteCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:2304
   DWARF DIE: 518ca1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::ParachuteCheat(void)

{
  CPlayerPed *pCVar1;
  
  CStreaming::RequestModel(0x173,2);
  CStreaming::LoadAllRequestedModels(false);
  pCVar1 = FindPlayerPed(-1);
  CPed::GiveWeapon(&pCVar1->super_CPed,WEAPONTYPE_PARACHUTE,0,true);
  pCVar1 = FindPlayerPed(-1);
  CPed::SetCurrentWeapon(&pCVar1->super_CPed,WEAPONTYPE_PARACHUTE);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c2a08` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x173, 4), (const, 0x2, 4)` | Direct function call |
| 1 | `0x4c2a10` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 2 | `0x4c2a18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x4c2a28` | **CALL** | `` | `(ram, 0x324800, 8), (unique, 0x10000036, 8), (const, 0x2e, 4), (const...` | Direct function call |
| 4 | `0x4c2a28` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x4c2a30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 6 | `0x4c2a3c` | **CALL** | `` | `(ram, 0x320d90, 8), (unique, 0x1000003e, 8), (const, 0x2e, 4)` | Direct function call |
| 7 | `0x4c2a3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x4c2a3c` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 17 | 98 | 81 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 26 | 99 | 73 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c29f8 | — |
| stmt_0 | StmtNode | call | 0x4c2a08 | 0 |
| expr_1 | ExprNode | None (ram, 0x322000, 8), (const, 0x173, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | call | 0x4c2a10 | 1 |
| expr_3 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | call | 0x4c2a18 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | call | 0x4c2a28 | 3 |
| expr_7 | ExprNode | None (ram, 0x324800, 8), (unique, 0x10000036, 8), (const, 0x2e, 4), (const, 0... | — | — |
| stmt_8 | StmtNode | assignment | 0x4c2a28 | 4 |
| expr_9 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | call | 0x4c2a30 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | call | 0x4c2a3c | 6 |
| expr_13 | ExprNode | None (ram, 0x320d90, 8), (unique, 0x1000003e, 8), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | return | 0x4c2a3c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c2a3c | 8 |
| expr_17 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c2a08 | (ram, 0x322000, 8)((const, 0x173, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (const, 0x173, 4), (const, 0x2, 4) | inferred |
| 1 | 0x4c2a10 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 2 | 0x4c2a18 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 3 | 0x4c2a28 | (ram, 0x324800, 8)((unique, 0x10000036, 8), (const, 0x2e, 4), (const, 0x0, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (unique, 0x10000036, 8), (const, 0x2e, 4), (con... | inferred |
| 4 | 0x4c2a28 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 5 | 0x4c2a30 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 6 | 0x4c2a3c | (ram, 0x320d90, 8)((unique, 0x1000003e, 8), (const, 0x2e, 4)) |  | (ram, 0x320d90, 8), (unique, 0x1000003e, 8), (const, 0x2e, 4) | inferred |
| 7 | 0x4c2a3c | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x4c2a3c | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c29f8\n0x4c2a3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c29f8 | 0x4c2a3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c29f8\n0x4c2a3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c29f8 | 0x4c2a3f | 18 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x320d90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ParachuteCheat["ParachuteCheat"]
    RequestModel_callee["RequestModel"]
    ParachuteCheat -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    ParachuteCheat -->|"call"| LoadAllRequestedModels_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ParachuteCheat -->|"call"| FindPlayerPed_callee
    GiveWeapon_callee["GiveWeapon"]
    ParachuteCheat -->|"call"| GiveWeapon_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ParachuteCheat -->|"call"| FindPlayerPed_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    ParachuteCheat -->|"call"| SetCurrentWeapon_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4c2a08` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4c2a10` | No | Yes | LoadAllRequestedModels |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2a18` | No | Yes | FindPlayerPed |
| `GiveWeapon` | `CPed` | `0x324800` | `0x4c2a28` | No | Yes | GiveWeapon |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2a30` | No | Yes | FindPlayerPed |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x4c2a3c` | No | Yes | SetCurrentWeapon |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f1b0` | — | — | DATA | No | Yes |
| `0x871858` | — | — | INDIRECTION | No | Yes |
| `0x8b3f60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCheat::ParachuteCheat | CCheat | WRITE | Yes | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

