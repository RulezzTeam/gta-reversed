# Function: `AttachAtomicsFromListCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d798` |
| **Signature** | `RpAtomic * AttachAtomicsFromListCB(RpAtomic * pAtomic, void * pData)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x55d798` .. `0x55d80b` |

## Function Metadata

**Comment:**

PedModelInfo.cpp:166
DWARF DIE: 810c81
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d798
 * Signature: RpAtomic * AttachAtomicsFromListCB(RpAtomic * pAtomic, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicSetFrame @ 0x323750 | (global)
 * CALLEE: RpClumpRemoveAtomic @ 0x329c40 | (global)
 * CALLEE: RpClumpAddAtomic @ 0x31ae20 | (global)
 * TYPE: RpClump * | RpClump
 * TYPE: void * | void
 * TYPE: RpAtomic * | RpAtomic
 */

/* PedModelInfo.cpp:166
   DWARF DIE: 810c81
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * AttachAtomicsFromListCB(RpAtomic *pAtomic,void *pData)

{
  RpAtomic *atomic;
  RpClump *clump;
  RpClump *clump_00;
  
                    /* Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: RpAtomic * pLowAtomic@[???]
                       Unresolved local var: RpClump * pOldClump@[???] */
  clump = pAtomic->clump;
  atomic = (RpAtomic *)**(undefined8 **)pData;
  clump_00 = atomic->clump;
  RpAtomicSetFrame(atomic,(pAtomic->object).object.parent);
  RpClumpRemoveAtomic(clump_00,atomic);
  RpClumpAddAtomic(clump,atomic);
  *(long *)pData = *(long *)pData + 8;
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d7b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 1 | `0x55d7b0` | **CAST** | `(unique, 0x10000053, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2 | `0x55d7b8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x55d7b8` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55d7b8` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55d7b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x55d7bc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x55d7bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x55d7c0` | **LOAD** | `(unique, 0x1000005b, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 9 | `0x55d7c0` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000005b, 8)` | Type cast without changing bit representation |
| 10 | `0x55d7c4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x55d7c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x55d7cc` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x40a8, 8), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x55d7d8` | **CALL** | `` | `(ram, 0x329c40, 8), (register, 0x40b8, 8), (register, 0x40a8, 8)` | Direct function call |
| 14 | `0x55d7e4` | **CALL** | `` | `(ram, 0x31ae20, 8), (register, 0x40b0, 8), (register, 0x40a8, 8)` | Direct function call |
| 15 | `0x55d7e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 16 | `0x55d7e8` | **CAST** | `(unique, 0x10000063, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 17 | `0x55d7ec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 18 | `0x55d7f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 19 | `0x55d7f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 20 | `0x55d7f4` | **CAST** | `(unique, 0x1000006b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 21 | `0x55d808` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| clump | (register, 0x40b0, 8) | ? | — | 35 | 50 | 15 |
| pData | (register, 0x4008, 8) | ? | — | 141 | 144 | 3 |
| clump_00 | (register, 0x40b8, 8) | ? | — | 39 | 46 | 7 |
| pAtomic | (register, 0x4000, 8) | ? | — | 53 | 136 | 83 |
| atomic | (register, 0x40a8, 8) | ? | — | 42 | 142 | 100 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55d798 | — |
| stmt_0 | StmtNode | load | 0x55d7b0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55d7b0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000053, 8) (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | load | 0x55d7b8 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55d7b8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55d7b8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55d7b8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003b, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x55d7bc | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55d7bc | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_16 | StmtNode | load | 0x55d7c0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000005b, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55d7c0 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000005b, 8) | — | — |
| stmt_20 | StmtNode | load | 0x55d7c4 | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55d7c4 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x58, 8) | — | — |
| stmt_24 | StmtNode | call | 0x55d7cc | 12 |
| expr_25 | ExprNode | None (ram, 0x323750, 8), (register, 0x40a8, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | call | 0x55d7d8 | 13 |
| expr_27 | ExprNode | None (ram, 0x329c40, 8), (register, 0x40b8, 8), (register, 0x40a8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x55d7e4 | 14 |
| expr_29 | ExprNode | None (ram, 0x31ae20, 8), (register, 0x40b0, 8), (register, 0x40a8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x55d7e8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55d7e8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000063, 8) (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55d7ec | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55d7f0 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | store | 0x55d7f4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006b, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55d7f4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | return | 0x55d808 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55d7b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 1 | 0x55d7b0 | (unique, 0x10000053, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000053, 8) | (register, 0x4008, 8) | inferred |
| 2 | 0x55d7b8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x55d7b8 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x55d7b8 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 5 | 0x55d7b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003b, 8), (const, 0x8, 8) | inferred |
| 6 | 0x55d7bc | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x55d7bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 8 | 0x55d7c0 | (unique, 0x1000005b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000005b, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 9 | 0x55d7c0 | (register, 0x40a8, 8) = cast((unique, 0x1000005b, 8)) | (register, 0x40a8, 8) | (unique, 0x1000005b, 8) | inferred |
| 10 | 0x55d7c4 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x55d7c4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x58, 8) | inferred |
| 12 | 0x55d7cc | (ram, 0x323750, 8)((register, 0x40a8, 8), (register, 0x4008, 8)) |  | (ram, 0x323750, 8), (register, 0x40a8, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x55d7d8 | (ram, 0x329c40, 8)((register, 0x40b8, 8), (register, 0x40a8, 8)) |  | (ram, 0x329c40, 8), (register, 0x40b8, 8), (register, 0x40a8, 8) | inferred |
| 14 | 0x55d7e4 | (ram, 0x31ae20, 8)((register, 0x40b0, 8), (register, 0x40a8, 8)) |  | (ram, 0x31ae20, 8), (register, 0x40b0, 8), (register, 0x40a8, 8) | inferred |
| 15 | 0x55d7e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 16 | 0x55d7e8 | (unique, 0x10000063, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000063, 8) | (register, 0x4008, 8) | inferred |
| 17 | 0x55d7ec | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x55d7f0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 19 | 0x55d7f4 | *((unique, 0x1000006b, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006b, 8), (unique, 0x23700, 8) | exact |
| 20 | 0x55d7f4 | (unique, 0x1000006b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000006b, 8) | (register, 0x4008, 8) | inferred |
| 21 | 0x55d808 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55d798\n0x55d808"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d798 | 0x55d808 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55d798\n0x55d80b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55d798 | 0x55d80b | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323750, 8) |
| call_arg | callee: (ram, 0x329c40, 8) |
| call_arg | callee: (ram, 0x31ae20, 8) |
| global_write | addr: (unique, 0x1000006b, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AttachAtomicsFromListCB["AttachAtomicsFromListCB"]
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    AttachAtomicsFromListCB -->|"call"| RpAtomicSetFrame_callee
    RpClumpRemoveAtomic_callee["RpClumpRemoveAtomic"]
    AttachAtomicsFromListCB -->|"call"| RpClumpRemoveAtomic_callee
    RpClumpAddAtomic_callee["RpClumpAddAtomic"]
    AttachAtomicsFromListCB -->|"call"| RpClumpAddAtomic_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x55d7cc` | No | Yes | RpAtomicSetFrame |
| `RpClumpRemoveAtomic` | `—` | `0x329c40` | `0x55d7d8` | No | Yes | RpClumpRemoveAtomic |
| `RpClumpAddAtomic` | `—` | `0x31ae20` | `0x55d7e4` | No | Yes | RpClumpAddAtomic |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875880` | — | — | INDIRECTION | No | Yes |
| `0x8c4018` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | AttachAtomicsFromListCB | — | WRITE | Yes | Yes |
