# Function: `_rpMaterialListAlloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bed3c` |
| **Signature** | `RpMaterial * * _rpMaterialListAlloc(RwUInt32 count)` |
| **Return Type** | `RpMaterial * *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3bed3c` .. `0x3bed53` |

## Function Metadata

**Comment:**

bamatlst.cpp:125
DWARF DIE: 1bb15b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bed3c
 * Signature: RpMaterial * * _rpMaterialListAlloc(RwUInt32 count)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: RpMaterial * * | RpMaterial
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* bamatlst.cpp:125
   DWARF DIE: 1bb15b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpMaterial ** _rpMaterialListAlloc(RwUInt32 count)

{
  RpMaterial **ppRVar1;
  
                    /* Unresolved local var: RwUInt32 memSize@[???]
                       Unresolved local var: RpMaterial * * result@[???] */
                    /* WARNING: Could not recover jumptable at 0x003bed50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ppRVar1 = (RpMaterial **)(**(code **)((long)RwEngineInstance + 0x248))(count << 3);
  return ppRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bed44` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Left bit shift |
| 1 | `0x3bed4c` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (const, 0x248, 8)` | Integer addition |
| 2 | `0x3bed4c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3bed4c` | **CAST** | `(unique, 0x10000009, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x3bed4c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 5 | `0x3bed50` | **CALLIND** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8), (unique, 0x4fd00, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x3bed50` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 7 | `0x3bed50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3bed50` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 9 | `0x3bed50` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LEFT | Left bit shift |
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
| ppRVar1 | (register, 0x4000, 8) | ? | — | 11 | 27 | 16 |
| count | (register, 0x4000, 4) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| count | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ppRVar1 | RpMaterial * * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bed3c | — |
| stmt_0 | StmtNode | assignment | 0x3bed44 | 0 |
| expr_1 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bed4c | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (const, 0x248, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3bed4c | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bed4c | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bed4c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000011, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3bed50 | 5 |
| expr_11 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8), (unique, 0x4fd00, 4) | — | — |
| stmt_12 | StmtNode | return | 0x3bed50 | 6 |
| expr_13 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bed50 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bed50 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bed50 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x10000019, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bed44 | (unique, 0x4fd00, 4) = int_left((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 1 | 0x3bed4c | (unique, 0x10000011, 8) = (unique, 0x10000009, 8) + (const, 0x248, 8) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (const, 0x248, 8) | exact |
| 2 | 0x3bed4c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3bed4c | (unique, 0x10000009, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000009, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x3bed4c | (unique, 0xc200, 8) = cast((unique, 0x10000011, 8)) | (unique, 0xc200, 8) | (unique, 0x10000011, 8) | inferred |
| 5 | 0x3bed50 | (unique, 0x10000019, 8) = (register, 0x4008, 8)((unique, 0x4fd00, 4)) | (unique, 0x10000019, 8) | (register, 0x4008, 8), (unique, 0x4fd00, 4) | inferred |
| 6 | 0x3bed50 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 7 | 0x3bed50 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa, 4) | inferred |
| 8 | 0x3bed50 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 9 | 0x3bed50 | (register, 0x4000, 8) = cast((unique, 0x10000019, 8)) | (register, 0x4000, 8) | (unique, 0x10000019, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bed3c\n0x3bed50"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bed3c | 0x3bed50 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bed3c\n0x3bed53"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bed3c | 0x3bed53 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | count | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMaterialListAlloc["_rpMaterialListAlloc"]
    None_callee[""]
    _rpMaterialListAlloc --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x3bed50` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b108` | — | — | INDIRECTION | No | Yes |
| `0x898e60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | _rpMaterialListAlloc | — | DATA | Yes | Yes |
