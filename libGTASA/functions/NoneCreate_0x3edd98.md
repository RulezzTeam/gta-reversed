# Function: `NoneCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3edd98` |
| **Signature** | `ALeffectState * NoneCreate(void)` |
| **Return Type** | `ALeffectState *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x3edd98` .. `0x3edddf` |

## Function Metadata

**Comment:**

alAuxEffectSlot.c:414
DWARF DIE: 20308c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3edd98
 * Signature: ALeffectState * NoneCreate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: calloc @ 0x3296f0 | <EXTERNAL>
 * TYPE: ALeffectState * | ALeffectState
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* alAuxEffectSlot.c:414
   DWARF DIE: 20308c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALeffectState * NoneCreate(void)

{
  ALeffectState *pAVar1;
  
                    /* Unresolved local var: ALeffectState * state@[???] */
  pAVar1 = calloc(1,0x20);
  if (pAVar1 != (ALeffectState *)0x0) {
    pAVar1->Destroy = NoneDestroy;
    pAVar1->DeviceUpdate = NoneDeviceUpdate;
    pAVar1->Update = NoneUpdate;
    pAVar1->Process = NoneProcess;
  }
  return pAVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3edda8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x3eddac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3eddac` | **CBRANCH** | `` | `(ram, 0x3eddd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3eddd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x1000000a, 8)` | Store value to memory address |
| 4 | `0x3eddd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000012, 8)` | Store value to memory address |
| 5 | `0x3eddd0` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0x3edde0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3eddd0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x3edde4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3eddd0` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3eddd0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3eddd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000001a, 8)` | Store value to memory address |
| 10 | `0x3eddd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000022, 8)` | Store value to memory address |
| 11 | `0x3eddd4` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x3eddec, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3eddd4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x3eddf0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3eddd4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3eddd4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3edddc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar1 | (register, 0x4000, 8) | ? | — | 10 | 103 | 93 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAVar1 | ALeffectState * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 7

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3edd98 | — |
| block_1 | BlockNode | B1 | 0x3eddb0 | — |
| block_2 | BlockNode | B2 | 0x3eddd8 | — |
| stmt_0 | StmtNode | call | 0x3edda8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3eddac | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3eddac | 2 |
| expr_5 | ExprNode | None (ram, 0x3eddd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | store | 0x3eddd0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x1000000a, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3eddd0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000012, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3eddd0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0x3edde0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3eddd0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x3edde4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3eddd0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3eddd0 | 8 |
| expr_17 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x3eddd4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_20 | StmtNode | store | 0x3eddd4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000022, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3eddd4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x3eddec, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3eddd4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x3eddf0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3eddd4 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3eddd4 | 14 |
| expr_29 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | return | 0x3edddc | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3edda8 | (register, 0x4000, 8) = (ram, 0x3296f0, 8)((const, 0x1, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 1 | 0x3eddac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3eddac | if ((unique, 0x31600, 1)) goto (ram, 0x3eddd8, 1) |  | (ram, 0x3eddd8, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3eddd0 | *((unique, 0x1000002a, 8)) = (unique, 0x1000000a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002a, 8), (unique, 0x1000000a, 8) | exact |
| 4 | 0x3eddd0 | *((unique, 0x74100, 8)) = (unique, 0x10000012, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000012, 8) | exact |
| 5 | 0x3eddd0 | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0x3edde0, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0x3edde0, 8) | inferred |
| 6 | 0x3eddd0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x3edde4, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x3edde4, 8) | inferred |
| 7 | 0x3eddd0 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3eddd0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x3eddd4 | *((unique, 0xef00, 8)) = (unique, 0x1000001a, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000001a, 8) | exact |
| 10 | 0x3eddd4 | *((unique, 0x74100, 8)) = (unique, 0x10000022, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000022, 8) | exact |
| 11 | 0x3eddd4 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x3eddec, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x3eddec, 8) | inferred |
| 12 | 0x3eddd4 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x3eddf0, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x3eddf0, 8) | inferred |
| 13 | 0x3eddd4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x3eddd4 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x3edddc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3edd98\n0x3eddac"]
    BB1["Block 1\n0x3eddb0\n0x3eddd4"]
    BB2["Block 2\n0x3eddd8\n0x3edddc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3edd98 | 0x3eddac | 0 | 2 |
| 1 | 0x3eddb0 | 0x3eddd4 | 1 | 1 |
| 2 | 0x3eddd8 | 0x3edddc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3edd98\n0x3eddaf"]
    BB1["Block 1\n0x3eddb0\n0x3eddd7"]
    BB2["Block 2\n0x3eddd8\n0x3edddf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3edd98 | 0x3eddaf | 6 |
| 1 | 0x3eddb0 | 0x3eddd7 | 10 |
| 2 | 0x3eddd8 | 0x3edddf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3296f0, 8) |
| global_write | addr: (unique, 0x1000002a, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NoneCreate["NoneCreate"]
    calloc_callee["calloc"]
    NoneCreate -->|"call"| calloc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `calloc` | `<EXTERNAL>` | `0x3296f0` | `0x3edda8` | No | Yes | calloc |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c1a0` | — | — | INDIRECTION | No | Yes |
| `0x89d258` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | NoneCreate | — | WRITE | Yes | Yes |
