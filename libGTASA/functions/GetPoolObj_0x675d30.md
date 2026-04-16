# Function: `GetPoolObj`

| Property | Value |
| -------- | ----- |
| **Address** | `0x675d30` |
| **Signature** | `CObject * GetPoolObj(int slot)` |
| **Return Type** | `CObject *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x675d30` .. `0x675d43` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:195
DWARF DIE: cdcc08
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x675d30
 * Signature: CObject * GetPoolObj(int slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetObject @ 0x328630 | CPools
 * TYPE: int | int
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* savegame_overlay.cpp:195
   DWARF DIE: cdcc08
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CObject * GetPoolObj(int slot)

{
  CObject *pCVar1;
  
                    /* Unresolved local var: CObject * obj@[???] */
  if (slot != -1) {
    pCVar1 = CPools::GetObject(slot);
    return pCVar1;
  }
  return (CObject *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x675d30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1 | `0x675d34` | **CBRANCH** | `` | `(ram, 0x675d3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x675d38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328630, 8), (register, 0x4000, 4)` | Direct function call |
| 3 | `0x675d38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 4 | `0x675d3c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x675d40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| slot | (register, 0x4000, 4) | ? | — | 5 | 11 | 6 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| slot | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CObject * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x675d30 | — |
| block_1 | BlockNode | B1 | 0x675d3c | — |
| block_2 | BlockNode | B2 | 0x675d38 | — |
| stmt_0 | StmtNode | assignment | 0x675d30 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x675d34 | 1 |
| expr_3 | ExprNode | None (ram, 0x675d3c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x675d38 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x328630, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | return | 0x675d38 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x675d3c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | return | 0x675d40 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x675d30 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x675d34 | if ((register, 0x108, 1)) goto (ram, 0x675d3c, 1) |  | (ram, 0x675d3c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x675d38 | (register, 0x4000, 8) = (ram, 0x328630, 8)((register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x328630, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x675d38 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x675d3c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x675d40 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x675d30\n0x675d34"]
    BB1["Block 1\n0x675d3c\n0x675d40"]
    BB2["Block 2\n0x675d38\n0x675d38"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x675d30 | 0x675d34 | 0 | 2 |
| 1 | 0x675d3c | 0x675d40 | 1 | 0 |
| 2 | 0x675d38 | 0x675d38 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x675d30\n0x675d37"]
    BB1["Block 1\n0x675d38\n0x675d3b"]
    BB2["Block 2\n0x675d3c\n0x675d43"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x675d30 | 0x675d37 | 2 |
| 1 | 0x675d38 | 0x675d3b | 1 |
| 2 | 0x675d3c | 0x675d43 | 2 |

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
| call_arg | callee: (ram, 0x328630, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPoolObj["GetPoolObj"]
    GetObject_callee["GetObject"]
    GetPoolObj -->|"call"| GetObject_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetObject` | `CPools` | `0x328630` | `0x675d38` | No | Yes | GetObject |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bf60` | — | — | INDIRECTION | No | Yes |
| `0x8def88` | — | — | DATA | No | Yes |
