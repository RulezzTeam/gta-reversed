# Function: `AddScriptEffectSystem`

> **Qualified Name:** `CTheScripts::AddScriptEffectSystem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5252ec` |
| **Signature** | `int32 AddScriptEffectSystem(FxSystem_c * pNewFXSystem)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x5252ec` .. `0x525323` |

## Function Metadata

**Comment:**

script9.cpp:136
DWARF DIE: 7263fc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5252ec
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: int32 AddScriptEffectSystem(FxSystem_c * pNewFXSystem)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNewUniqueScriptThingIndex @ 0x32afa0 | CTheScripts
 * TYPE: script_effect_struct * | script_effect_struct
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: FxSystem_c * | FxSystem_c
 */

/* script9.cpp:136
   DWARF DIE: 7263fc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CTheScripts::AddScriptEffectSystem(FxSystem_c *pNewFXSystem)

{
  script_effect_struct *psVar1;
  int32 iVar2;
  uint ArrayIndex;
  script_effect_struct *psVar3;
  
                    /* Unresolved local var: UInt32 Index@[???] */
  ArrayIndex = 0xffffffff;
  psVar1 = ScriptEffectSystemArray;
  do {
    psVar3 = psVar1;
    ArrayIndex = ArrayIndex + 1;
    if (0x1f < ArrayIndex) break;
    psVar1 = psVar3 + 1;
  } while (psVar3->bUsed != '\0');
  psVar3->pFXSystem = pNewFXSystem;
  psVar3->bUsed = '\x01';
  iVar2 = GetNewUniqueScriptThingIndex(ArrayIndex,'\x01');
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5252f0` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xaff638, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5252f4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 2 | `0x5252f4` | **COPY** | `(unique, 0x1000002d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 3 | `0x5252f8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000015, 8)` | Load value from memory address |
| 4 | `0x5252f8` | **MULTIEQUAL** | `(unique, 0x1000003d, 8)` | `(unique, 0x1000002d, 8), (unique, 0x10000035, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5252f8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5252f8` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5252f8` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5252f8` | **COPY** | `(register, 0x4048, 8)` | `(unique, 0x1000003d, 8)` | Direct copy/assignment of a value |
| 9 | `0x5252fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x525304` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1f, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 11 | `0x525304` | **CBRANCH** | `` | `(ram, 0x52530c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x525308` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x525308` | **CBRANCH** | `` | `(ram, 0x5252f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x525308` | **COPY** | `(unique, 0x10000035, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 15 | `0x525314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 16 | `0x525314` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x52531c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000025, 8), (const, 0x1, 1)` | Store value to memory address |
| 18 | `0x52531c` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x525320` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32afa0, 8), (unique, 0x22f00, 4), (const, 0x1, 1)` | Direct function call |
| 20 | `0x525320` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 21 | `0x525320` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| psVar3 | (register, 0x4048, 8) | ? | — | 101 | 107 | 6 |
| ArrayIndex | (unique, 0x22f00, 4) | ? | — | 11 | 95 | 84 |
| ArrayIndex | (register, 0x4040, 4) | ? | — | 11 | 95 | 84 |
| ArrayIndex | (register, 0x4040, 4) | ? | — | 95 | 96 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 39 | 71 | 32 |
| psVar1 | (unique, 0x1000002d, 8) | ? | — | 89 | 105 | 16 |
| psVar1 | (unique, 0x10000035, 8) | ? | — | 89 | 106 | 17 |
| psVar1 | (unique, 0x1000003d, 8) | ? | — | 89 | 107 | 18 |
| pNewFXSystem | (register, 0x4000, 8) | ? | — | 34 | 34 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pNewFXSystem | FxSystem_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ArrayIndex | (register, 0x4040, 4) | 0x5252f8 | INT_ADD@0x5252fc |
| psVar1 | (unique, 0x1000003d, 8) | 0x5252f8 | COPY@0x5252f8 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 22

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5252ec | — |
| block_1 | BlockNode | B1 | 0x5252f8 | — |
| block_2 | BlockNode | B2 | 0x525308 | — |
| block_3 | BlockNode | B3 | 0x52530c | — |
| stmt_0 | StmtNode | assignment | 0x5252f0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xaff638, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5252f4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5252f4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4048, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5252f8 | 3 |
| expr_7 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (unique, 0x10000015, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5252f8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x1000002d, 8), (unique, 0x10000035, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5252f8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5252f8 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5252f8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000015, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5252f8 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5252fc | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x525304 | 10 |
| expr_21 | ExprNode | (unique, 0x1d00, 1) (const, 0x1f, 4), (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x525304 | 11 |
| expr_23 | ExprNode | None (ram, 0x52530c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x525308 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x525308 | 13 |
| expr_27 | ExprNode | None (ram, 0x5252f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x525308 | 14 |
| expr_29 | ExprNode | (unique, 0x10000035, 8) (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | store | 0x525314 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x525314 | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x52531c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000025, 8), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x52531c | 18 |
| expr_37 | ExprNode | (unique, 0x10000025, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x525320 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x32afa0, 8), (unique, 0x22f00, 4), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | return | 0x525320 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x525320 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5252f0 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xaff638, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xaff638, 8) | inferred |
| 1 | 0x5252f4 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 2 | 0x5252f4 | (unique, 0x1000002d, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000002d, 8) | (register, 0x4048, 8) | inferred |
| 3 | 0x5252f8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (unique, 0x10000015, 8) | exact |
| 4 | 0x5252f8 | (unique, 0x1000003d, 8) = phi((unique, 0x1000002d, 8), (unique, 0x10000035, 8)) | (unique, 0x1000003d, 8) | (unique, 0x1000002d, 8), (unique, 0x10000035, 8) | inferred |
| 5 | 0x5252f8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 6 | 0x5252f8 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 7 | 0x5252f8 | (unique, 0x10000015, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000015, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5252f8 | (register, 0x4048, 8) = copy((unique, 0x1000003d, 8)) | (register, 0x4048, 8) | (unique, 0x1000003d, 8) | inferred |
| 9 | 0x5252fc | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 10 | 0x525304 | (unique, 0x1d00, 1) = int_less((const, 0x1f, 4), (unique, 0x22f00, 4)) | (unique, 0x1d00, 1) | (const, 0x1f, 4), (unique, 0x22f00, 4) | inferred |
| 11 | 0x525304 | if ((unique, 0x1d00, 1)) goto (ram, 0x52530c, 1) |  | (ram, 0x52530c, 1), (unique, 0x1d00, 1) | inferred |
| 12 | 0x525308 | (unique, 0x31300, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 13 | 0x525308 | if ((unique, 0x31300, 1)) goto (ram, 0x5252f8, 1) |  | (ram, 0x5252f8, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x525308 | (unique, 0x10000035, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000035, 8) | (register, 0x4048, 8) | inferred |
| 15 | 0x525314 | *((unique, 0xcb00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8) | exact |
| 16 | 0x525314 | (unique, 0xcb00, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 17 | 0x52531c | *((unique, 0x10000025, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000025, 8), (const, 0x1, 1) | exact |
| 18 | 0x52531c | (unique, 0x10000025, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 19 | 0x525320 | (register, 0x4000, 4) = (ram, 0x32afa0, 8)((unique, 0x22f00, 4), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x32afa0, 8), (unique, 0x22f00, 4), (const, 0x1, 1) | inferred |
| 20 | 0x525320 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x525320 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5252ec\n0x5252f4"]
    BB1["Block 1\n0x5252f8\n0x525304"]
    BB2["Block 2\n0x525308\n0x525308"]
    BB3["Block 3\n0x52530c\n0x525320"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5252ec | 0x5252f4 | 0 | 1 |
| 1 | 0x5252f8 | 0x525304 | 2 | 2 |
| 2 | 0x525308 | 0x525308 | 1 | 2 |
| 3 | 0x52530c | 0x525320 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5252ec\n0x5252f7"]
    BB1["Block 1\n0x5252f8\n0x525307"]
    BB2["Block 2\n0x525308\n0x52530b"]
    BB3["Block 3\n0x52530c\n0x525323"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5252ec | 0x5252f7 | 3 |
| 1 | 0x5252f8 | 0x525307 | 4 |
| 2 | 0x525308 | 0x52530b | 1 |
| 3 | 0x52530c | 0x525323 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pNewFXSystem | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000025, 8) |
| call_arg | callee: (ram, 0x32afa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddScriptEffectSystem["AddScriptEffectSystem"]
    GetNewUniqueScriptThingIndex_callee["GetNewUniqueScriptThingIndex"]
    AddScriptEffectSystem -->|"call"| GetNewUniqueScriptThingIndex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNewUniqueScriptThingIndex` | `CTheScripts` | `0x32afa0` | `0x525320` | No | Yes | GetNewUniqueScriptThingIndex |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8730a8` | — | — | INDIRECTION | No | Yes |
| `0x8ba8a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CTheScripts::AddScriptEffectSystem | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

