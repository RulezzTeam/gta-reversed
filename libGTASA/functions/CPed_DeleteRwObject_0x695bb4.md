# Function: `DeleteRwObject`

> **Qualified Name:** `CPed::DeleteRwObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x695bb4` |
| **Signature** | `void DeleteRwObject(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x695bb4` .. `0x695bb7` |

## Function Metadata

**Comment:**

Ped.cpp:719
DWARF DIE: d4d864
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void DeleteRwObject(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x695bb4
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void DeleteRwObject(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteRwObject @ 0x5cb698 | CEntity
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:719
   DWARF DIE: d4d864
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void DeleteRwObject(CPed * this) */

void __thiscall CPed::DeleteRwObject(CPed *this)

{
  CEntity::DeleteRwObject((CEntity *)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3240cc` | **CALL** | `` | `(ram, 0x5cb698, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x3240cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x3240cc` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3240c0 | — |
| stmt_0 | StmtNode | call | 0x3240cc | 0 |
| expr_1 | ExprNode | None (ram, 0x5cb698, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3240cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3240cc | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3240cc | (ram, 0x5cb698, 8)((unique, 0x10000009, 8)) |  | (ram, 0x5cb698, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x3240cc | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x3240cc | (unique, 0x10000009, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3240c0\n0x695bb4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3240c0 | 0x695bb4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x695bb4\n0x695bb7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x695bb4 | 0x695bb7 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5cb698, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteRwObject["DeleteRwObject"]
    DeleteRwObject_callee["DeleteRwObject"]
    DeleteRwObject -->|"call"| DeleteRwObject_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteRwObject` | `CEntity` | `0x5cb698` | `0x3240cc` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cb18` | — | — | INDIRECTION | No | Yes |
| `0x8e2120` | — | — | DATA | No | Yes |
| `0x931bf0` | — | — | DATA | No | Yes |
| `0x931cd8` | — | — | DATA | No | Yes |
| `0x931e88` | — | — | DATA | No | Yes |
| `0x931f78` | — | — | DATA | No | Yes |
| `0x933140` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3240c0` | CEntity::DeleteRwObject | CPed::DeleteRwObject | CPed | UNCONDITIONAL_JUMP | No | Yes |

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
