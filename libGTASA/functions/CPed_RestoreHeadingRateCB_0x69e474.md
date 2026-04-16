# Function: `RestoreHeadingRateCB`

> **Qualified Name:** `CPed::RestoreHeadingRateCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69e474` |
| **Signature** | `void RestoreHeadingRateCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x69e474` .. `0x69e483` |

## Function Metadata

**Comment:**

Ped.cpp:8682
DWARF DIE: d59b18
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69e474
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void RestoreHeadingRateCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* Ped.cpp:8682
   DWARF DIE: d59b18
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPed::RestoreHeadingRateCB(CAnimBlendAssociation *pAnim,void *pData)

{
  *(undefined4 *)((long)pData + 0x6cc) = *(undefined4 *)(*(long *)((long)pData + 0x728) + 0x20);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69e474` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (const, 0x728, 8)` | Integer addition |
| 1 | `0x69e474` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x69e474` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x69e474` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 4 | `0x69e478` | **INT_ADD** | `(unique, 0x10000010, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 5 | `0x69e478` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x69e478` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 7 | `0x69e47c` | **INT_ADD** | `(unique, 0x10000020, 8)` | `(unique, 0x10000018, 8), (const, 0x6cc, 8)` | Integer addition |
| 8 | `0x69e47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 9 | `0x69e47c` | **CAST** | `(unique, 0x10000018, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 10 | `0x69e47c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 11 | `0x69e480` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 11 | 14 | 3 |
| pAnim | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAnim | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69e474 | — |
| stmt_0 | StmtNode | assignment | 0x69e474 | 0 |
| expr_1 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (const, 0x728, 8) | — | — |
| stmt_2 | StmtNode | load | 0x69e474 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69e474 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69e474 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69e478 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x69e478 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69e478 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000010, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69e47c | 7 |
| expr_15 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000018, 8), (const, 0x6cc, 8) | — | — |
| stmt_16 | StmtNode | store | 0x69e47c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x69e47c | 9 |
| expr_19 | ExprNode | (unique, 0x10000018, 8) (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69e47c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000020, 8) | — | — |
| stmt_22 | StmtNode | return | 0x69e480 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69e474 | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (const, 0x728, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (const, 0x728, 8) | exact |
| 1 | 0x69e474 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x69e474 | (unique, 0x10000000, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x69e474 | (unique, 0xc200, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xc200, 8) | (unique, 0x10000008, 8) | inferred |
| 4 | 0x69e478 | (unique, 0x10000010, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000010, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 5 | 0x69e478 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x69e478 | (unique, 0xc000, 8) = cast((unique, 0x10000010, 8)) | (unique, 0xc000, 8) | (unique, 0x10000010, 8) | inferred |
| 7 | 0x69e47c | (unique, 0x10000020, 8) = (unique, 0x10000018, 8) + (const, 0x6cc, 8) | (unique, 0x10000020, 8) | (unique, 0x10000018, 8), (const, 0x6cc, 8) | exact |
| 8 | 0x69e47c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 9 | 0x69e47c | (unique, 0x10000018, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000018, 8) | (register, 0x4008, 8) | inferred |
| 10 | 0x69e47c | (unique, 0xc000, 8) = cast((unique, 0x10000020, 8)) | (unique, 0xc000, 8) | (unique, 0x10000020, 8) | inferred |
| 11 | 0x69e480 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69e474\n0x69e480"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69e474 | 0x69e480 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69e474\n0x69e483"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69e474 | 0x69e483 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAnim | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94cb80` | — | — | DATA | No | Yes |
| `0x989cf8` | — | — | DATA | No | Yes |
| `0x87cde8` | — | — | INDIRECTION | No | Yes |
| `0x8e2d30` | — | — | DATA | No | Yes |
| `0x6c1ca4` | CPlayerPed::SetRealMoveAnim | CPlayerPed | PARAM | No | Yes |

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
