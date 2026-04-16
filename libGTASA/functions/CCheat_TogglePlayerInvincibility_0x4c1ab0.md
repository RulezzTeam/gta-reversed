# Function: `TogglePlayerInvincibility`

> **Qualified Name:** `CCheat::TogglePlayerInvincibility`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c1ab0` |
| **Signature** | `void TogglePlayerInvincibility(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x4c1ab0` .. `0x4c1aeb` |

## Function Metadata

**Comment:**

cheat.cpp:1675
DWARF DIE: 513b05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c1ab0
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void TogglePlayerInvincibility(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:1675
   DWARF DIE: 513b05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::TogglePlayerInvincibility(void)

{
  bool bVar1;
  
  FindPlayerPed(-1);
  bVar1 = CPlayerPed::bDebugPlayerInvincible;
  FindPlayerPed(-1);
  CPlayerPed::bDebugPlayerInvincible = (bool)(bVar1 ^ 1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c1ac0` | **CALL** | `` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4c1ac0` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4c1ac0` | **COPY** | `(unique, 0x10000012, 1)` | `(ram, 0xd8dce8, 1)` | Direct copy/assignment of a value |
| 3 | `0x4c1ad4` | **CALL** | `` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4 | `0x4c1ad4` | **INDIRECT** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4c1adc` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x10000012, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 6 | `0x4c1ae0` | **COPY** | `(ram, 0xd8dce8, 1)` | `(unique, 0x10000013, 1)` | Direct copy/assignment of a value |
| 7 | `0x4c1ae0` | **CAST** | `(unique, 0x10000013, 1)` | `(unique, 0x3f800, 1)` | Type cast without changing bit representation |
| 8 | `0x4c1ae8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x4c1ae8` | **COPY** | `(ram, 0xd8dce8, 1)` | `(ram, 0xd8dce8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_XOR | Bitwise exclusive OR |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x10000012, 1) | ? | — | 74 | 90 | 16 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c1ab0 | — |
| stmt_0 | StmtNode | call | 0x4c1ac0 | 0 |
| expr_1 | ExprNode | None (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c1ac0 | 1 |
| expr_3 | ExprNode | (ram, 0xd8dce8, 1) (ram, 0xd8dce8, 1), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c1ac0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 1) (ram, 0xd8dce8, 1) | — | — |
| stmt_6 | StmtNode | call | 0x4c1ad4 | 3 |
| expr_7 | ExprNode | None (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c1ad4 | 4 |
| expr_9 | ExprNode | (ram, 0xd8dce8, 1) (ram, 0xd8dce8, 1), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c1adc | 5 |
| expr_11 | ExprNode | (unique, 0x3f800, 1) (unique, 0x10000012, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c1ae0 | 6 |
| expr_13 | ExprNode | (ram, 0xd8dce8, 1) (unique, 0x10000013, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c1ae0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000013, 1) (unique, 0x3f800, 1) | — | — |
| stmt_16 | StmtNode | return | 0x4c1ae8 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c1ae8 | 9 |
| expr_19 | ExprNode | (ram, 0xd8dce8, 1) (ram, 0xd8dce8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c1ac0 | (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) |  | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4c1ac0 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x15, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x15, 4) | inferred |
| 2 | 0x4c1ac0 | (unique, 0x10000012, 1) = copy((ram, 0xd8dce8, 1)) | (unique, 0x10000012, 1) | (ram, 0xd8dce8, 1) | inferred |
| 3 | 0x4c1ad4 | (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) |  | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 4 | 0x4c1ad4 | (ram, 0xd8dce8, 1) = indirect((ram, 0xd8dce8, 1), (const, 0x1e, 4)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1), (const, 0x1e, 4) | inferred |
| 5 | 0x4c1adc | (unique, 0x3f800, 1) = int_xor((unique, 0x10000012, 1), (const, 0x1, 1)) | (unique, 0x3f800, 1) | (unique, 0x10000012, 1), (const, 0x1, 1) | inferred |
| 6 | 0x4c1ae0 | (ram, 0xd8dce8, 1) = copy((unique, 0x10000013, 1)) | (ram, 0xd8dce8, 1) | (unique, 0x10000013, 1) | inferred |
| 7 | 0x4c1ae0 | (unique, 0x10000013, 1) = cast((unique, 0x3f800, 1)) | (unique, 0x10000013, 1) | (unique, 0x3f800, 1) | inferred |
| 8 | 0x4c1ae8 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x4c1ae8 | (ram, 0xd8dce8, 1) = copy((ram, 0xd8dce8, 1)) | (ram, 0xd8dce8, 1) | (ram, 0xd8dce8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1ab0\n0x4c1ae8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c1ab0 | 0x4c1ae8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1ab0\n0x4c1aeb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c1ab0 | 0x4c1aeb | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TogglePlayerInvincibility["TogglePlayerInvincibility"]
    FindPlayerPed_callee["FindPlayerPed"]
    TogglePlayerInvincibility -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    TogglePlayerInvincibility -->|"call"| FindPlayerPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1ac0` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1ad4` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95efb0` | — | — | DATA | No | Yes |
| `0x8716d8` | — | — | INDIRECTION | No | Yes |
| `0x8b3a08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCheat::TogglePlayerInvincibility | CCheat | WRITE | Yes | Yes |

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

