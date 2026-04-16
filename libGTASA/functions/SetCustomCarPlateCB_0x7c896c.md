# Function: `SetCustomCarPlateCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c896c` |
| **Signature** | `RpAtomic * SetCustomCarPlateCB(RpAtomic * pAtomic, void * pData)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x7c896c` .. `0x7c89a3` |

## Function Metadata

**Comment:**

CustomCarPlateMgr.cpp:430
DWARF DIE: 1219b86
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c896c
 * Signature: RpAtomic * SetCustomCarPlateCB(RpAtomic * pAtomic, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryForAllMaterials @ 0x327c90 | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: void * | void
 */

/* CustomCarPlateMgr.cpp:430
   DWARF DIE: 1219b86
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * SetCustomCarPlateCB(RpAtomic *pAtomic,void *pData)

{
                    /* Unresolved local var: RpGeometry * pGeom@[???] */
  RpGeometryForAllMaterials(pAtomic->geometry,SetCarPlateMatCB,pData);
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c897c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7c897c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7c8990` | **CALL** | `` | `(ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (...` | Direct function call |
| 3 | `0x7c8990` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x7c8ecc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7c8998` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5 | `0x7c89a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAtomic | (register, 0x4000, 8) | ? | — | 37 | 57 | 20 |
| pData | (register, 0x4008, 8) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c896c | — |
| stmt_0 | StmtNode | load | 0x7c897c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c897c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7c8990 | 2 |
| expr_5 | ExprNode | None (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (reg... | — | — |
| stmt_6 | StmtNode | assignment | 0x7c8990 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x7c8ecc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c8998 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | return | 0x7c89a0 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c897c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7c897c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x7c8990 | (ram, 0x327c90, 8)((register, 0x4000, 8), (unique, 0x10000009, 8), (register, 0x4008, 8)) |  | (ram, 0x327c90, 8), (register, 0x4000, 8), (unique, 0x10000009, 8),... | inferred |
| 3 | 0x7c8990 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x7c8ecc, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x7c8ecc, 8) | inferred |
| 4 | 0x7c8998 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x7c89a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c896c\n0x7c89a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c896c | 0x7c89a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c896c\n0x7c89a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c896c | 0x7c89a3 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327c90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetCustomCarPlateCB["SetCustomCarPlateCB"]
    RpGeometryForAllMaterials_callee["RpGeometryForAllMaterials"]
    SetCustomCarPlateCB -->|"call"| RpGeometryForAllMaterials_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryForAllMaterials` | `—` | `0x327c90` | `0x7c8990` | No | Yes | RpGeometryForAllMaterials |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8861b0` | — | — | INDIRECTION | No | Yes |
| `0x909568` | — | — | DATA | No | Yes |
| `0x7c894c` | CCustomCarPlateMgr::SetupClump | CCustomCarPlateMgr | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SetCustomCarPlateCB | — | WRITE | Yes | Yes |
