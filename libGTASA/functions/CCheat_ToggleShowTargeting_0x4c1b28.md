# Function: `ToggleShowTargeting`

> **Qualified Name:** `CCheat::ToggleShowTargeting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c1b28` |
| **Signature** | `void ToggleShowTargeting(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x4c1b28` .. `0x4c1b63` |

## Function Metadata

**Comment:**

cheat.cpp:1683
DWARF DIE: 513b31
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c1b28
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void ToggleShowTargeting(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:1683
   DWARF DIE: 513b31
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::ToggleShowTargeting(void)

{
  bool bVar1;
  
  FindPlayerPed(-1);
  bVar1 = CPlayerPed::bDebugTargetting;
  FindPlayerPed(-1);
  CPlayerPed::bDebugTargetting = (bool)(bVar1 ^ 1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c1b38` | **CALL** | `` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4c1b38` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4c1b38` | **COPY** | `(unique, 0x10000012, 1)` | `(ram, 0xd8dce9, 1)` | Direct copy/assignment of a value |
| 3 | `0x4c1b4c` | **CALL** | `` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 4 | `0x4c1b4c` | **INDIRECT** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4c1b54` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x10000012, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 6 | `0x4c1b58` | **COPY** | `(ram, 0xd8dce9, 1)` | `(unique, 0x10000013, 1)` | Direct copy/assignment of a value |
| 7 | `0x4c1b58` | **CAST** | `(unique, 0x10000013, 1)` | `(unique, 0x3f800, 1)` | Type cast without changing bit representation |
| 8 | `0x4c1b60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x4c1b60` | **COPY** | `(ram, 0xd8dce9, 1)` | `(ram, 0xd8dce9, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x4c1b28 | — |
| stmt_0 | StmtNode | call | 0x4c1b38 | 0 |
| expr_1 | ExprNode | None (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c1b38 | 1 |
| expr_3 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c1b38 | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 1) (ram, 0xd8dce9, 1) | — | — |
| stmt_6 | StmtNode | call | 0x4c1b4c | 3 |
| expr_7 | ExprNode | None (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c1b4c | 4 |
| expr_9 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c1b54 | 5 |
| expr_11 | ExprNode | (unique, 0x3f800, 1) (unique, 0x10000012, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c1b58 | 6 |
| expr_13 | ExprNode | (ram, 0xd8dce9, 1) (unique, 0x10000013, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c1b58 | 7 |
| expr_15 | ExprNode | (unique, 0x10000013, 1) (unique, 0x3f800, 1) | — | — |
| stmt_16 | StmtNode | return | 0x4c1b60 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c1b60 | 9 |
| expr_19 | ExprNode | (ram, 0xd8dce9, 1) (ram, 0xd8dce9, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c1b38 | (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) |  | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4c1b38 | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x15, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x15, 4) | inferred |
| 2 | 0x4c1b38 | (unique, 0x10000012, 1) = copy((ram, 0xd8dce9, 1)) | (unique, 0x10000012, 1) | (ram, 0xd8dce9, 1) | inferred |
| 3 | 0x4c1b4c | (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) |  | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 4 | 0x4c1b4c | (ram, 0xd8dce9, 1) = indirect((ram, 0xd8dce9, 1), (const, 0x1e, 4)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1), (const, 0x1e, 4) | inferred |
| 5 | 0x4c1b54 | (unique, 0x3f800, 1) = int_xor((unique, 0x10000012, 1), (const, 0x1, 1)) | (unique, 0x3f800, 1) | (unique, 0x10000012, 1), (const, 0x1, 1) | inferred |
| 6 | 0x4c1b58 | (ram, 0xd8dce9, 1) = copy((unique, 0x10000013, 1)) | (ram, 0xd8dce9, 1) | (unique, 0x10000013, 1) | inferred |
| 7 | 0x4c1b58 | (unique, 0x10000013, 1) = cast((unique, 0x3f800, 1)) | (unique, 0x10000013, 1) | (unique, 0x3f800, 1) | inferred |
| 8 | 0x4c1b60 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x4c1b60 | (ram, 0xd8dce9, 1) = copy((ram, 0xd8dce9, 1)) | (ram, 0xd8dce9, 1) | (ram, 0xd8dce9, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1b28\n0x4c1b60"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c1b28 | 0x4c1b60 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1b28\n0x4c1b63"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c1b28 | 0x4c1b63 | 15 |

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
    ToggleShowTargeting["ToggleShowTargeting"]
    FindPlayerPed_callee["FindPlayerPed"]
    ToggleShowTargeting -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ToggleShowTargeting -->|"call"| FindPlayerPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1b38` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1b4c` | No | Yes | FindPlayerPed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95efc0` | — | — | DATA | No | Yes |
| `0x8716e8` | — | — | INDIRECTION | No | Yes |
| `0x8b3a48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCheat::ToggleShowTargeting | CCheat | WRITE | Yes | Yes |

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

