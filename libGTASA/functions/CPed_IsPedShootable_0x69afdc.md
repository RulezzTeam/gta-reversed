# Function: `IsPedShootable`

> **Qualified Name:** `CPed::IsPedShootable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69afdc` |
| **Signature** | `bool IsPedShootable(CPed * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x69afdc` .. `0x69afeb` |

## Function Metadata

**Comment:**

Ped.cpp:6051
DWARF DIE: d55cb1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsPedShootable(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69afdc
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: bool IsPedShootable(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6051
   DWARF DIE: d55cb1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsPedShootable(CPed * this) */

bool __thiscall CPed::IsPedShootable(CPed *this)

{
  return (int)this->m_nPedState < 0x2f;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69afdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x69afdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69afe4` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(unique, 0x1000000c, 4), (const, 0x2f, 4)` | Signed integer less-than (<) |
| 3 | `0x69afe4` | **CAST** | `(unique, 0x1000000c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4 | `0x69afe8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x69afe8` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5600, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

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

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69afdc | — |
| stmt_0 | StmtNode | load | 0x69afdc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69afdc | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69afe4 | 2 |
| expr_5 | ExprNode | (unique, 0x5600, 1) (unique, 0x1000000c, 4), (const, 0x2f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x69afe4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | return | 0x69afe8 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x69afe8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (unique, 0x5600, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69afdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x69afdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 2 | 0x69afe4 | (unique, 0x5600, 1) = int_sless((unique, 0x1000000c, 4), (const, 0x2f, 4)) | (unique, 0x5600, 1) | (unique, 0x1000000c, 4), (const, 0x2f, 4) | inferred |
| 3 | 0x69afe4 | (unique, 0x1000000c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000000c, 4) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x69afe8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x69afe8 | (register, 0x4000, 1) = copy((unique, 0x5600, 1)) | (register, 0x4000, 1) | (unique, 0x5600, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69afdc\n0x69afe8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69afdc | 0x69afe8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69afdc\n0x69afeb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69afdc | 0x69afeb | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPedShootable["IsPedShootable"]
    IsPedShootable_caller["IsPedShootable"]
    IsPedShootable_caller --> IsPedShootable
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPedShootable` | `CPed` | `0x328170` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945168` | — | — | DATA | No | Yes |
| `0x32817c` | CPed::IsPedShootable | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cc40` | — | — | INDIRECTION | No | Yes |
| `0x8e2698` | — | — | DATA | No | Yes |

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
