# Function: `SetMuscleStat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x640dc4` |
| **Signature** | `void SetMuscleStat(float muscle)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x640dc4` .. `0x640deb` |

## Function Metadata

**Comment:**

clothes.cpp:142
DWARF DIE: bc3343
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x640dc4
 * Signature: void SetMuscleStat(float muscle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetStatValue @ 0x3257a0 | CStats
 * CALLEE: RebuildPlayer @ 0x640cdc | CClothes
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* clothes.cpp:142
   DWARF DIE: bc3343
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SetMuscleStat(float muscle)

{
  CStats::SetStatValue(0x17,muscle);
  CClothes::RebuildPlayer(CWorld::Players[0].pPed,false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x640dd0` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0x17, 2), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x640dd0` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x640de8` | **CALL** | `` | `(ram, 0x640cdc, 8), (ram, 0xcdc738, 8), (const, 0x0, 1)` | Direct function call |
| 3 | `0x640de8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x640de8` | **INDIRECT** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x640de8` | **COPY** | `(ram, 0xcdc738, 8)` | `(ram, 0xcdc738, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| muscle | (register, 0x5000, 4) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| muscle | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x640dc4 | — |
| stmt_0 | StmtNode | call | 0x640dd0 | 0 |
| expr_1 | ExprNode | None (ram, 0x3257a0, 8), (const, 0x17, 2), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x640dd0 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x9, 4) | — | — |
| stmt_4 | StmtNode | call | 0x640de8 | 2 |
| expr_5 | ExprNode | None (ram, 0x640cdc, 8), (ram, 0xcdc738, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | return | 0x640de8 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x640de8 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8), (const, 0x18, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x640de8 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc738, 8) (ram, 0xcdc738, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x640dd0 | (ram, 0x3257a0, 8)((const, 0x17, 2), (register, 0x5000, 4)) |  | (ram, 0x3257a0, 8), (const, 0x17, 2), (register, 0x5000, 4) | inferred |
| 1 | 0x640dd0 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x9, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x9, 4) | inferred |
| 2 | 0x640de8 | (ram, 0x640cdc, 8)((ram, 0xcdc738, 8), (const, 0x0, 1)) |  | (ram, 0x640cdc, 8), (ram, 0xcdc738, 8), (const, 0x0, 1) | inferred |
| 3 | 0x640de8 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x640de8 | (ram, 0xcdc738, 8) = indirect((ram, 0xcdc738, 8), (const, 0x18, 4)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8), (const, 0x18, 4) | inferred |
| 5 | 0x640de8 | (ram, 0xcdc738, 8) = copy((ram, 0xcdc738, 8)) | (ram, 0xcdc738, 8) | (ram, 0xcdc738, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x640dc4\n0x640de8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x640dc4 | 0x640de8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x640dc4\n0x640deb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x640dc4 | 0x640deb | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | muscle | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3257a0, 8) |
| call_arg | callee: (ram, 0x640cdc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMuscleStat["SetMuscleStat"]
    SetStatValue_callee["SetStatValue"]
    SetMuscleStat -->|"call"| SetStatValue_callee
    RebuildPlayer_callee["RebuildPlayer"]
    SetMuscleStat -->|"call"| RebuildPlayer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x640dd0` | No | Yes | SetStatValue |
| `RebuildPlayer` | `CClothes` | `0x640cdc` | `0x640de8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87afa8` | — | — | INDIRECTION | No | Yes |
| `0x8daa28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | SetMuscleStat | — | WRITE | Yes | Yes |
