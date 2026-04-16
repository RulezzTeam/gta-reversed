# Function: `GetPoolPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x675d0c` |
| **Signature** | `CPed * GetPoolPed(int slot)` |
| **Return Type** | `CPed *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x675d0c` .. `0x675d1f` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:181
DWARF DIE: cdcbbf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x675d0c
 * Signature: CPed * GetPoolPed(int slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPed @ 0x31f840 | CPools
 * TYPE: CPed * | CPed
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* savegame_overlay.cpp:181
   DWARF DIE: cdcbbf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CPed * GetPoolPed(int slot)

{
  CPed *pCVar1;
  
  if (slot != -1) {
    pCVar1 = CPools::GetPed(slot);
    return pCVar1;
  }
  return (CPed *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x675d0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1 | `0x675d10` | **CBRANCH** | `` | `(ram, 0x675d18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x675d14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f840, 8), (register, 0x4000, 4)` | Direct function call |
| 3 | `0x675d14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 4 | `0x675d18` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x675d1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| slot | (register, 0x4000, 4) | ? | — | 5 | 11 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| slot | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CPed * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x675d0c | — |
| block_1 | BlockNode | B1 | 0x675d18 | — |
| block_2 | BlockNode | B2 | 0x675d14 | — |
| stmt_0 | StmtNode | assignment | 0x675d0c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x675d10 | 1 |
| expr_3 | ExprNode | None (ram, 0x675d18, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x675d14 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x31f840, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | return | 0x675d14 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x675d18 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | return | 0x675d1c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x675d0c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x675d10 | if ((register, 0x108, 1)) goto (ram, 0x675d18, 1) |  | (ram, 0x675d18, 1), (register, 0x108, 1) | inferred |
| 2 | 0x675d14 | (register, 0x4000, 8) = (ram, 0x31f840, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x31f840, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x675d14 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x675d18 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x675d1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x675d0c\n0x675d10"]
    BB1["Block 1\n0x675d18\n0x675d1c"]
    BB2["Block 2\n0x675d14\n0x675d14"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x675d0c | 0x675d10 | 0 | 2 |
| 1 | 0x675d18 | 0x675d1c | 1 | 0 |
| 2 | 0x675d14 | 0x675d14 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x675d0c\n0x675d13"]
    BB1["Block 1\n0x675d14\n0x675d17"]
    BB2["Block 2\n0x675d18\n0x675d1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x675d0c | 0x675d13 | 2 |
| 1 | 0x675d14 | 0x675d17 | 1 |
| 2 | 0x675d18 | 0x675d1f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | slot | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f840, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPoolPed["GetPoolPed"]
    GetPed_callee["GetPed"]
    GetPoolPed -->|"call"| GetPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPed` | `CPools` | `0x31f840` | `0x675d14` | No | Yes | GetPed |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bf50` | — | — | INDIRECTION | No | Yes |
| `0x8def58` | — | — | DATA | No | Yes |
