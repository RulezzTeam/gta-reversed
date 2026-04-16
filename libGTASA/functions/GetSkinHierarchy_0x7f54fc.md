# Function: `GetSkinHierarchy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f54fc` |
| **Signature** | `RpAtomic * GetSkinHierarchy(RpAtomic * pAtomic, void * data)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x7f54fc` .. `0x7f5523` |

## Function Metadata

**Comment:**

handy.cpp:433
DWARF DIE: 12ccce9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f54fc
 * Signature: RpAtomic * GetSkinHierarchy(RpAtomic * pAtomic, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpSkinAtomicGetHAnimHierarchy @ 0x3310f0 | (global)
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: void * | void
 * TYPE: RpAtomic * | RpAtomic
 */

/* handy.cpp:433
   DWARF DIE: 12ccce9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * GetSkinHierarchy(RpAtomic *pAtomic,void *data)

{
  RpHAnimHierarchy *pRVar1;
  
  pRVar1 = RpSkinAtomicGetHAnimHierarchy(pAtomic);
  *(RpHAnimHierarchy **)data = pRVar1;
  return (RpAtomic *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f550c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3310f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x7f5510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000009, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2 | `0x7f5510` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x7f5518` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x7f5520` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 18 | 20 | 2 |
| data | (register, 0x4008, 8) | ? | — | 44 | 44 | 0 |
| pAtomic | (register, 0x4000, 8) | ? | — | 18 | 18 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpHAnimHierarchy * | (register, 0x4000, 8) |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f54fc | — |
| stmt_0 | StmtNode | call | 0x7f550c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3310f0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | store | 0x7f5510 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000009, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f5510 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f5518 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | return | 0x7f5520 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f550c | (register, 0x4000, 8) = (ram, 0x3310f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3310f0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x7f5510 | *((unique, 0x10000009, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000009, 8), (register, 0x4000, 8) | exact |
| 2 | 0x7f5510 | (unique, 0x10000009, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000009, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x7f5518 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x7f5520 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f54fc\n0x7f5520"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f54fc | 0x7f5520 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f54fc\n0x7f5523"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f54fc | 0x7f5523 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3310f0, 8) |
| global_write | addr: (unique, 0x10000009, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSkinHierarchy["GetSkinHierarchy"]
    RpSkinAtomicGetHAnimHierarchy_callee["RpSkinAtomicGetHAnimHierarchy"]
    GetSkinHierarchy -->|"call"| RpSkinAtomicGetHAnimHierarchy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpSkinAtomicGetHAnimHierarchy` | `—` | `0x3310f0` | `0x7f550c` | No | Yes | RpSkinAtomicGetHAnimHierarchy |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x887200` | — | — | INDIRECTION | No | Yes |
| `0x90ddf8` | — | — | DATA | No | Yes |
| `0x7f5904` | SkinGetBonePositionsToTable | — | PARAM | No | Yes |
| `0x7f54dc` | GetAnimHierarchyFromSkinClump | — | PARAM | No | Yes |
| `0x7f56a0` | SkinGetBonePositions | — | PARAM | No | Yes |
| `0x7f5828` | SkinSetBonePositions | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | GetSkinHierarchy | — | WRITE | Yes | Yes |
