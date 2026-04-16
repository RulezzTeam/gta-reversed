# Function: `RpWorldSectorRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c59a8` |
| **Signature** | `RpWorldSector * RpWorldSectorRender(RpWorldSector * sector)` |
| **Return Type** | `RpWorldSector *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3c59a8` .. `0x3c59bf` |

## Function Metadata

**Comment:**

basector.cpp:179
DWARF DIE: 1c78ea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c59a8
 * Signature: RpWorldSector * RpWorldSectorRender(RpWorldSector * sector)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: RpWorldSector * | RpWorldSector
 */

/* basector.cpp:179
   DWARF DIE: 1c78ea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpWorldSector * RpWorldSectorRender(RpWorldSector *sector)

{
  RpWorldSector *pRVar1;
  
                    /* WARNING: Could not recover jumptable at 0x003c59bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pRVar1 = (RpWorldSector *)(**(code **)(*(long *)((long)RwEngineInstance + 8) + 0x98))();
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c59b4` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (const, 0x8, 8)` | Integer addition |
| 1 | `0x3c59b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3c59b4` | **CAST** | `(unique, 0x10000009, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x3c59b4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 4 | `0x3c59b8` | **INT_ADD** | `(unique, 0x10000019, 8)` | `(register, 0x4040, 8), (const, 0x98, 8)` | Integer addition |
| 5 | `0x3c59b8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x3c59b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 7 | `0x3c59bc` | **CALLIND** | `(unique, 0x10000021, 8)` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x3c59bc` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 9 | `0x3c59bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3c59bc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 11 | `0x3c59bc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sector | (register, 0x4000, 8) | ? | — | — | — | — |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sector | RpWorldSector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sector | RpWorldSector * | (register, 0x4000, 8) |
| pRVar1 | RpWorldSector * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c59a8 | — |
| stmt_0 | StmtNode | assignment | 0x3c59b4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3c59b4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c59b4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c59b4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000011, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c59b8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (register, 0x4040, 8), (const, 0x98, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3c59b8 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c59b8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000019, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3c59bc | 7 |
| expr_15 | ExprNode | (unique, 0x10000021, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | return | 0x3c59bc | 8 |
| expr_17 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c59bc | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c59bc | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c59bc | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x10000021, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c59b4 | (unique, 0x10000011, 8) = (unique, 0x10000009, 8) + (const, 0x8, 8) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (const, 0x8, 8) | exact |
| 1 | 0x3c59b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3c59b4 | (unique, 0x10000009, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000009, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x3c59b4 | (unique, 0xc200, 8) = cast((unique, 0x10000011, 8)) | (unique, 0xc200, 8) | (unique, 0x10000011, 8) | inferred |
| 4 | 0x3c59b8 | (unique, 0x10000019, 8) = (register, 0x4040, 8) + (const, 0x98, 8) | (unique, 0x10000019, 8) | (register, 0x4040, 8), (const, 0x98, 8) | exact |
| 5 | 0x3c59b8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x3c59b8 | (unique, 0xc200, 8) = cast((unique, 0x10000019, 8)) | (unique, 0xc200, 8) | (unique, 0x10000019, 8) | inferred |
| 7 | 0x3c59bc | (unique, 0x10000021, 8) = (register, 0x4008, 8)() | (unique, 0x10000021, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x3c59bc | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 9 | 0x3c59bc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa, 4) | inferred |
| 10 | 0x3c59bc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 11 | 0x3c59bc | (register, 0x4000, 8) = cast((unique, 0x10000021, 8)) | (register, 0x4000, 8) | (unique, 0x10000021, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c59a8\n0x3c59bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c59a8 | 0x3c59bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c59a8\n0x3c59bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c59a8 | 0x3c59bf | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sector | RpWorldSector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldSectorRender["RpWorldSectorRender"]
    RpWorldSectorRender_caller["RpWorldSectorRender"]
    RpWorldSectorRender_caller --> RpWorldSectorRender
    None_callee[""]
    RpWorldSectorRender --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldSectorRender` | `—` | `0x328a50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3c59bc` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9455d8` | — | — | DATA | No | Yes |
| `0x328a5c` | RpWorldSectorRender | — | COMPUTED_CALL | Yes | Yes |
| `0x86b2c8` | — | — | INDIRECTION | No | Yes |
| `0x8995a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | RpWorldSectorRender | — | DATA | Yes | Yes |
