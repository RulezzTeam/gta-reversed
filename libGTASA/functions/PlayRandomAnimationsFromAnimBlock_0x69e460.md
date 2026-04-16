# Function: `PlayRandomAnimationsFromAnimBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69e460` |
| **Signature** | `void PlayRandomAnimationsFromAnimBlock(CPed * pPed, AssocGroupId grpId, uint32 animId, int32 numAnims)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x69e460` .. `0x69e463` |

## Function Metadata

**Comment:**

Ped.cpp:8672
DWARF DIE: d59aa0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69e460
 * Signature: void PlayRandomAnimationsFromAnimBlock(CPed * pPed, AssocGroupId grpId, uint32 animId, int32 numAnims)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CPed * | CPed
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:8672
   DWARF DIE: d59aa0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void PlayRandomAnimationsFromAnimBlock(CPed *pPed,AssocGroupId grpId,uint32 animId,int32 numAnims)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69e460` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| grpId | (register, 0x4008, 4) | ? | — | — | — | — |
| pPed | (register, 0x4000, 8) | ? | — | — | — | — |
| numAnims | (register, 0x4018, 4) | ? | — | — | — | — |
| animId | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| grpId | AssocGroupId | 1 |
| pPed | CPed * | 1 |
| numAnims | typedef int32 sdword | 1 |
| animId | typedef uint32 dword | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69e460 | — |
| stmt_0 | StmtNode | return | 0x69e460 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69e460 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69e460\n0x69e460"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69e460 | 0x69e460 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x69e460\n0x69e463"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69e460 | 0x69e463 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | grpId | AssocGroupId |
| parameter | pPed | CPed * |
| parameter | numAnims | typedef int32 sdword |
| parameter | animId | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cdd8` | — | — | INDIRECTION | No | Yes |
| `0x8e2d00` | — | — | DATA | No | Yes |
