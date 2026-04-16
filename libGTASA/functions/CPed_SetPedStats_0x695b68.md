# Function: `SetPedStats`

> **Qualified Name:** `CPed::SetPedStats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x695b68` |
| **Signature** | `void SetPedStats(CPed * this, ePedStats nIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x695b68` .. `0x695b87` |

## Function Metadata

**Comment:**

Ped.cpp:682
DWARF DIE: d4d7e8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetPedStats(CPed * this, ePedStats nIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x695b68
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetPedStats(CPed * this, ePedStats nIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ePedStats | ePedStats
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:682
   DWARF DIE: d4d7e8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetPedStats(CPed * this, ePedStats nIndex) */

void __thiscall CPed::SetPedStats(CPed *this,ePedStats nIndex)

{
                    /* Begin: inline CPedStats * GetPedStatInfo(int32 nStatType) */
  this->m_pPedStats = CPedStats::ms_apPedStats + (int)nIndex;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x695b7c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10000010, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x695b7c` | **PTRADD** | `(register, 0x4040, 8)` | `(ram, 0xd8dce0, 8), (unique, 0x6db00, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x695b7c` | **CAST** | `(unique, 0x10000010, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 3 | `0x695b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 4 | `0x695b80` | **INDIRECT** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x695b80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x695b84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x695b84` | **COPY** | `(ram, 0xd8dce0, 8)` | `(ram, 0xd8dce0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nIndex | (register, 0x4008, 4) | ? | — | 23 | 23 | 0 |
| this | (register, 0x4000, 8) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nIndex | ePedStats | 1 |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x695b68 | — |
| stmt_0 | StmtNode | assignment | 0x695b7c | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (unique, 0x10000010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x695b7c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (ram, 0xd8dce0, 8), (unique, 0x6db00, 8), (const, 0x34, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x695b7c | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 4) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | store | 0x695b80 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x695b80 | 4 |
| expr_9 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8), (const, 0xb, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x695b80 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x728, 8) | — | — |
| stmt_12 | StmtNode | return | 0x695b84 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x695b84 | 7 |
| expr_15 | ExprNode | (ram, 0xd8dce0, 8) (ram, 0xd8dce0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x695b7c | (unique, 0x6db00, 8) = int_sext((unique, 0x10000010, 4)) | (unique, 0x6db00, 8) | (unique, 0x10000010, 4) | inferred |
| 1 | 0x695b7c | (register, 0x4040, 8) = ptradd((ram, 0xd8dce0, 8), (unique, 0x6db00, 8), (const, 0x34, 8)) | (register, 0x4040, 8) | (ram, 0xd8dce0, 8), (unique, 0x6db00, 8), (const, 0x34, 8) | inferred |
| 2 | 0x695b7c | (unique, 0x10000010, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000010, 4) | (register, 0x4008, 4) | inferred |
| 3 | 0x695b80 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 4 | 0x695b80 | (ram, 0xd8dce0, 8) = indirect((ram, 0xd8dce0, 8), (const, 0xb, 4)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8), (const, 0xb, 4) | inferred |
| 5 | 0x695b80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x728, 8) | inferred |
| 6 | 0x695b84 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x695b84 | (ram, 0xd8dce0, 8) = copy((ram, 0xd8dce0, 8)) | (ram, 0xd8dce0, 8) | (ram, 0xd8dce0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x695b68\n0x695b84"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x695b68 | 0x695b84 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x695b68\n0x695b87"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x695b68 | 0x695b87 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nIndex | ePedStats |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cb00` | — | — | INDIRECTION | No | Yes |
| `0x8e20d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPed::SetPedStats | CPed | DATA | Yes | Yes |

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
