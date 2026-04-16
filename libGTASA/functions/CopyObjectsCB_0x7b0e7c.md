# Function: `CopyObjectsCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b0e7c` |
| **Signature** | `RwObject * CopyObjectsCB(RwObject * pObject, void * pData)` |
| **Return Type** | `RwObject *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x7b0e7c` .. `0x7b0edf` |

## Function Metadata

**Comment:**

Vehicle.cpp:8038
DWARF DIE: 11cd1c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b0e7c
 * Signature: RwObject * CopyObjectsCB(RwObject * pObject, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicClone @ 0x3273a0 | (global)
 * CALLEE: RpClumpAddAtomic @ 0x31ae20 | (global)
 * CALLEE: RpAtomicSetFrame @ 0x323750 | (global)
 * TYPE: void * | void
 * TYPE: RwObject * | RwObject
 * TYPE: RpAtomic * | RpAtomic
 */

/* Vehicle.cpp:8038
   DWARF DIE: 11cd1c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwObject * CopyObjectsCB(RwObject *pObject,void *pData)

{
  RpAtomic *atomic;
  
  if (pObject->type == '\x01') {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: RpAtomic * pAtomic@[???] */
    atomic = RpAtomicClone((RpAtomic *)pObject);
    RpClumpAddAtomic(gpClumpToAddTo,atomic);
    RpAtomicSetFrame(atomic,pData);
  }
  return pObject;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b0e90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000020, 8)` | Load value from memory address |
| 1 | `0x7b0e90` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b0e98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 3 | `0x7b0e9c` | **CBRANCH** | `` | `(ram, 0x7b0ecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7b0ea4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3273a0, 8), (unique, 0x10000028, 8)` | Direct function call |
| 5 | `0x7b0ea4` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7b0ea4` | **CAST** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x7b0ebc` | **CALL** | `` | `(ram, 0x31ae20, 8), (ram, 0xdb3308, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x7b0ebc` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7b0ec8` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 10 | `0x7b0ec8` | **INDIRECT** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7b0ecc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 12 | `0x7b0ecc` | **MULTIEQUAL** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8), (ram, 0xdb3308, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7b0edc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 14 | `0x7b0edc` | **COPY** | `(ram, 0xdb3308, 8)` | `(ram, 0xdb3308, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 53 | 53 | 0 |
| pObject | (register, 0x4000, 8) | ? | — | 54 | 157 | 103 |
| atomic | (register, 0x4000, 8) | ? | — | 41 | 53 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pObject | RwObject * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pObject | RwObject * | (register, 0x4000, 8) |
| atomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b0e7c | — |
| block_1 | BlockNode | B1 | 0x7b0ea0 | — |
| block_2 | BlockNode | B2 | 0x7b0ecc | — |
| stmt_0 | StmtNode | load | 0x7b0e90 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000020, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b0e90 | 1 |
| expr_3 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b0e98 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x7b0e9c | 3 |
| expr_7 | ExprNode | None (ram, 0x7b0ecc, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x7b0ea4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x3273a0, 8), (unique, 0x10000028, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b0ea4 | 5 |
| expr_11 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b0ea4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7b0ebc | 7 |
| expr_15 | ExprNode | None (ram, 0x31ae20, 8), (ram, 0xdb3308, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b0ebc | 8 |
| expr_17 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (const, 0x31, 4) | — | — |
| stmt_18 | StmtNode | call | 0x7b0ec8 | 9 |
| expr_19 | ExprNode | None (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b0ec8 | 10 |
| expr_21 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (const, 0x35, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b0ecc | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b0ecc | 12 |
| expr_25 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8), (ram, 0xdb3308, 8) | — | — |
| stmt_26 | StmtNode | return | 0x7b0edc | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b0edc | 14 |
| expr_29 | ExprNode | (ram, 0xdb3308, 8) (ram, 0xdb3308, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b0e90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000020, 8) | exact |
| 1 | 0x7b0e90 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7b0e98 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 3 | 0x7b0e9c | if ((register, 0x108, 1)) goto (ram, 0x7b0ecc, 1) |  | (ram, 0x7b0ecc, 1), (register, 0x108, 1) | inferred |
| 4 | 0x7b0ea4 | (register, 0x4000, 8) = (ram, 0x3273a0, 8)((unique, 0x10000028, 8)) | (register, 0x4000, 8) | (ram, 0x3273a0, 8), (unique, 0x10000028, 8) | inferred |
| 5 | 0x7b0ea4 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x29, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x29, 4) | inferred |
| 6 | 0x7b0ea4 | (unique, 0x10000028, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x7b0ebc | (ram, 0x31ae20, 8)((ram, 0xdb3308, 8), (register, 0x4000, 8)) |  | (ram, 0x31ae20, 8), (ram, 0xdb3308, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x7b0ebc | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x31, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x31, 4) | inferred |
| 9 | 0x7b0ec8 | (ram, 0x323750, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x7b0ec8 | (ram, 0xdb3308, 8) = indirect((ram, 0xdb3308, 8), (const, 0x35, 4)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (const, 0x35, 4) | inferred |
| 11 | 0x7b0ecc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x7b0ecc | (ram, 0xdb3308, 8) = phi((ram, 0xdb3308, 8), (ram, 0xdb3308, 8)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8), (ram, 0xdb3308, 8) | inferred |
| 13 | 0x7b0edc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x7b0edc | (ram, 0xdb3308, 8) = copy((ram, 0xdb3308, 8)) | (ram, 0xdb3308, 8) | (ram, 0xdb3308, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0e7c\n0x7b0e9c"]
    BB1["Block 1\n0x7b0ea0\n0x7b0ec8"]
    BB2["Block 2\n0x7b0ecc\n0x7b0edc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b0e7c | 0x7b0e9c | 0 | 2 |
| 1 | 0x7b0ea0 | 0x7b0ec8 | 1 | 1 |
| 2 | 0x7b0ecc | 0x7b0edc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0e7c\n0x7b0e9f"]
    BB1["Block 1\n0x7b0ea0\n0x7b0ecb"]
    BB2["Block 2\n0x7b0ecc\n0x7b0edf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b0e7c | 0x7b0e9f | 9 |
| 1 | 0x7b0ea0 | 0x7b0ecb | 11 |
| 2 | 0x7b0ecc | 0x7b0edf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pObject | RwObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3273a0, 8) |
| call_arg | callee: (ram, 0x31ae20, 8) |
| call_arg | callee: (ram, 0x323750, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CopyObjectsCB["CopyObjectsCB"]
    RpAtomicClone_callee["RpAtomicClone"]
    CopyObjectsCB -->|"call"| RpAtomicClone_callee
    RpClumpAddAtomic_callee["RpClumpAddAtomic"]
    CopyObjectsCB -->|"call"| RpClumpAddAtomic_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    CopyObjectsCB -->|"call"| RpAtomicSetFrame_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicClone` | `—` | `0x3273a0` | `0x7b0ea4` | No | Yes | RpAtomicClone |
| `RpClumpAddAtomic` | `—` | `0x31ae20` | `0x7b0ebc` | No | Yes | RpClumpAddAtomic |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x7b0ec8` | No | Yes | RpAtomicSetFrame |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94b2f8` | — | — | DATA | No | Yes |
| `0x885b08` | — | — | INDIRECTION | No | Yes |
| `0x9075d0` | — | — | DATA | No | Yes |
| `0x7b0c9c` | CVehicle::RemoveReplacementUpgrade | CVehicle | PARAM | No | Yes |
| `0x7b09b8` | CVehicle::RemoveVehicleUpgrade | CVehicle | PARAM | No | Yes |
| `0x7b07ec` | CVehicle::RemoveVehicleUpgrade | CVehicle | PARAM | No | Yes |
| `0x7b086c` | CVehicle::RemoveVehicleUpgrade | CVehicle | PARAM | No | Yes |
| `0x7b08bc` | CVehicle::RemoveVehicleUpgrade | CVehicle | PARAM | No | Yes |
| `0x7b0914` | CVehicle::RemoveVehicleUpgrade | CVehicle | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CopyObjectsCB | — | WRITE | Yes | Yes |
