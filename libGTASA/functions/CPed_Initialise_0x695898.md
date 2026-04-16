# Function: `Initialise`

> **Qualified Name:** `CPed::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x695898` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x695898` .. `0x6958ab` |

## Function Metadata

**Comment:**

Ped.cpp:592
DWARF DIE: d4cef1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x695898
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x328090 | CPedType
 * CALLEE: SetAnimOffsetForEnterOrExitVehicle @ 0x329830 | CCarEnterExit
 */

/* Ped.cpp:592
   DWARF DIE: d4cef1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPed::Initialise(void)

{
  CPedType::Initialise();
  CCarEnterExit::SetAnimOffsetForEnterOrExitVehicle();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6958a0` | **CALL** | `` | `(ram, 0x328090, 8)` | Direct function call |
| 1 | `0x6958a8` | **CALL** | `` | `(ram, 0x329830, 8)` | Direct function call |
| 2 | `0x6958a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x695898 | — |
| stmt_0 | StmtNode | call | 0x6958a0 | 0 |
| expr_1 | ExprNode | None (ram, 0x328090, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6958a8 | 1 |
| expr_3 | ExprNode | None (ram, 0x329830, 8) | — | — |
| stmt_4 | StmtNode | return | 0x6958a8 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6958a0 | (ram, 0x328090, 8)() |  | (ram, 0x328090, 8) | inferred |
| 1 | 0x6958a8 | (ram, 0x329830, 8)() |  | (ram, 0x329830, 8) | inferred |
| 2 | 0x6958a8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x695898\n0x6958a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x695898 | 0x6958a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x695898\n0x6958ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x695898 | 0x6958ab | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328090, 8) |
| call_arg | callee: (ram, 0x329830, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
    SetAnimOffsetForEnterOrExitVehicle_callee["SetAnimOffsetForEnterOrExitVehicle"]
    Initialise -->|"call"| SetAnimOffsetForEnterOrExitVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CPed` | `0x31e2d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CPedType` | `0x328090` | `0x6958a0` | No | Yes | Initialise |
| `SetAnimOffsetForEnterOrExitVehicle` | `CCarEnterExit` | `0x329830` | `0x6958a8` | No | Yes | SetAnimOffsetForEnterOrExitVehicle |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940218` | — | — | DATA | No | Yes |
| `0x31e2dc` | CPed::Initialise | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cae0` | — | — | INDIRECTION | No | Yes |
| `0x8e2060` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPed::Initialise | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
