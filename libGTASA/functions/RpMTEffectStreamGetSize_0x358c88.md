# Function: `RpMTEffectStreamGetSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x358c88` |
| **Signature** | `RwUInt32 RpMTEffectStreamGetSize(RpMTEffect * effect)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x358c88` .. `0x358cd3` |

## Function Metadata

**Comment:**

multiTexEffect.cpp:908
DWARF DIE: 7c768
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x358c88
 * Signature: RwUInt32 RpMTEffectStreamGetSize(RpMTEffect * effect)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwStringStreamGetSize @ 0x32e600 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwPlatformID | RwPlatformID
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RpMTEffect * | RpMTEffect
 */

/* multiTexEffect.cpp:908
   DWARF DIE: 7c768
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwUInt32 RpMTEffectStreamGetSize(RpMTEffect *effect)

{
  RwPlatformID RVar1;
  RwUInt32 RVar2;
  RwInt32 RVar3;
  
                    /* Unresolved local var: RwInt32 size@[???]
                       Unresolved local var: EffectRegEntry * regEntry@[???] */
  RVar1 = effect->platformID;
  RVar2 = _rwStringStreamGetSize(effect->name);
  RVar3 = (*EffectRegEntries[RVar1].streamGetSize)(effect);
  return RVar2 + RVar3 + 0x28;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x358c98` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 1 | `0x358c98` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x358c98` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x358c98` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x358c9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e600, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x358cb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x358cb0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x9945d0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x358cb0` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000012, 8), (register, 0x40a0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x358cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x358cbc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x358cc4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer addition |
| 11 | `0x358cc8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x28, 4)` | Integer addition |
| 12 | `0x358cd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x358cd0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar2 | (register, 0x4000, 4) | ? | — | 25 | 53 | 28 |
| RVar1 | (unique, 0x49300, 4) | ? | — | 22 | 23 | 1 |
| RVar3 | (register, 0x4000, 4) | ? | — | 43 | 53 | 10 |
| effect | (register, 0x4000, 8) | ? | — | 43 | 122 | 79 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | RpMTEffect * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar2 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar3 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x358c88 | — |
| stmt_0 | StmtNode | load | 0x358c98 | 0 |
| expr_1 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x358c98 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (unique, 0x49300, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x358c98 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x358c98 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x358c9c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x32e600, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | load | 0x358cb0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x358cb0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x9945d0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x358cb0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x10000012, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_16 | StmtNode | assignment | 0x358cb0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003a, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | call | 0x358cbc | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x358cc4 | 10 |
| expr_21 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x358cc8 | 11 |
| expr_23 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x28, 4) | — | — |
| stmt_24 | StmtNode | return | 0x358cd0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x358cd0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x358c98 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 1 | 0x358c98 | (register, 0x40a0, 8) = int_zext((unique, 0x49300, 4)) | (register, 0x40a0, 8) | (unique, 0x49300, 4) | inferred |
| 2 | 0x358c98 | (register, 0x4000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x358c98 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x358c9c | (register, 0x4000, 4) = (ram, 0x32e600, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32e600, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x358cb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x358cb0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x9945d0, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x9945d0, 8) | inferred |
| 7 | 0x358cb0 | (unique, 0x1000003a, 8) = ptradd((unique, 0x10000012, 8), (register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000012, 8), (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 8 | 0x358cb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003a, 8), (const, 0x20, 8) | inferred |
| 9 | 0x358cbc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x358cc4 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | exact |
| 11 | 0x358cc8 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x28, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x28, 4) | exact |
| 12 | 0x358cd0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x358cd0 | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x358c88\n0x358cd0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x358c88 | 0x358cd0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x358c88\n0x358cd3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x358c88 | 0x358cd3 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | RpMTEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e600, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMTEffectStreamGetSize["RpMTEffectStreamGetSize"]
    _rwStringStreamGetSize_callee["_rwStringStreamGetSize"]
    RpMTEffectStreamGetSize -->|"call"| _rwStringStreamGetSize_callee
    None_callee[""]
    RpMTEffectStreamGetSize --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwStringStreamGetSize` | `—` | `0x32e600` | `0x358c9c` | No | Yes | _rwStringStreamGetSize |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x358cbc` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867c80` | — | — | INDIRECTION | No | Yes |
| `0x88bda8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpMTEffectStreamGetSize | — | WRITE | Yes | Yes |
