# Function: `ToggleShowTapToTarget`

> **Qualified Name:** `CCheat::ToggleShowTapToTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c1aec` |
| **Signature** | `void ToggleShowTapToTarget(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x4c1aec` .. `0x4c1b27` |

## Function Metadata

**Comment:**

cheat.cpp:1679
DWARF DIE: 513b1b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c1aec
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void ToggleShowTapToTarget(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:1679
   DWARF DIE: 513b1b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::ToggleShowTapToTarget(void)

{
  bool bVar1;
  
  FindPlayerPed(-1);
  bVar1 = CPlayerPed::bDebugTapToTarget;
  FindPlayerPed(-1);
  CPlayerPed::bDebugTapToTarget = (bool)(bVar1 ^ 1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c1afc` | **CALL** | `` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4c1afc` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4c1afc` | **COPY** | `(unique, 0x10000012, 1)` | `(ram, 0xd8dcea, 1)` | Direct copy/assignment of a value |
| 3 | `0x4c1b10` | **CALL** | `` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4 | `0x4c1b10` | **INDIRECT** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4c1b18` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x10000012, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 6 | `0x4c1b1c` | **COPY** | `(ram, 0xd8dcea, 1)` | `(unique, 0x10000013, 1)` | Direct copy/assignment of a value |
| 7 | `0x4c1b1c` | **CAST** | `(unique, 0x10000013, 1)` | `(unique, 0x3f800, 1)` | Type cast without changing bit representation |
| 8 | `0x4c1b24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x4c1b24` | **COPY** | `(ram, 0xd8dcea, 1)` | `(ram, 0xd8dcea, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x4c1aec | — |
| stmt_0 | StmtNode | call | 0x4c1afc | 0 |
| expr_1 | ExprNode | None (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c1afc | 1 |
| expr_3 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c1afc | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 1) (ram, 0xd8dcea, 1) | — | — |
| stmt_6 | StmtNode | call | 0x4c1b10 | 3 |
| expr_7 | ExprNode | None (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c1b10 | 4 |
| expr_9 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c1b18 | 5 |
| expr_11 | ExprNode | (unique, 0x3f800, 1) (unique, 0x10000012, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c1b1c | 6 |
| expr_13 | ExprNode | (ram, 0xd8dcea, 1) (unique, 0x10000013, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c1b1c | 7 |
| expr_15 | ExprNode | (unique, 0x10000013, 1) (unique, 0x3f800, 1) | — | — |
| stmt_16 | StmtNode | return | 0x4c1b24 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c1b24 | 9 |
| expr_19 | ExprNode | (ram, 0xd8dcea, 1) (ram, 0xd8dcea, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c1afc | (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) |  | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4c1afc | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x15, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x15, 4) | inferred |
| 2 | 0x4c1afc | (unique, 0x10000012, 1) = copy((ram, 0xd8dcea, 1)) | (unique, 0x10000012, 1) | (ram, 0xd8dcea, 1) | inferred |
| 3 | 0x4c1b10 | (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) |  | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 4 | 0x4c1b10 | (ram, 0xd8dcea, 1) = indirect((ram, 0xd8dcea, 1), (const, 0x1e, 4)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1), (const, 0x1e, 4) | inferred |
| 5 | 0x4c1b18 | (unique, 0x3f800, 1) = int_xor((unique, 0x10000012, 1), (const, 0x1, 1)) | (unique, 0x3f800, 1) | (unique, 0x10000012, 1), (const, 0x1, 1) | inferred |
| 6 | 0x4c1b1c | (ram, 0xd8dcea, 1) = copy((unique, 0x10000013, 1)) | (ram, 0xd8dcea, 1) | (unique, 0x10000013, 1) | inferred |
| 7 | 0x4c1b1c | (unique, 0x10000013, 1) = cast((unique, 0x3f800, 1)) | (unique, 0x10000013, 1) | (unique, 0x3f800, 1) | inferred |
| 8 | 0x4c1b24 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x4c1b24 | (ram, 0xd8dcea, 1) = copy((ram, 0xd8dcea, 1)) | (ram, 0xd8dcea, 1) | (ram, 0xd8dcea, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1aec\n0x4c1b24"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c1aec | 0x4c1b24 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1aec\n0x4c1b27"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c1aec | 0x4c1b27 | 15 |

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
    ToggleShowTapToTarget["ToggleShowTapToTarget"]
    FindPlayerPed_callee["FindPlayerPed"]
    ToggleShowTapToTarget -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ToggleShowTapToTarget -->|"call"| FindPlayerPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1afc` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1b10` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95efb8` | — | — | DATA | No | Yes |
| `0x8716e0` | — | — | INDIRECTION | No | Yes |
| `0x8b3a28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCheat::ToggleShowTapToTarget | CCheat | WRITE | Yes | Yes |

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

