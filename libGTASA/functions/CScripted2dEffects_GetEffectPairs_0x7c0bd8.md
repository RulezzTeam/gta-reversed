# Function: `GetEffectPairs`

> **Qualified Name:** `CScripted2dEffects::GetEffectPairs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c0bd8` |
| **Signature** | `CScriptedEffectPairs * GetEffectPairs(C2dEffect * pEffect)` |
| **Return Type** | `CScriptedEffectPairs *` |
| **Namespace** | `CScripted2dEffects` |
| **Class** | `CScripted2dEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x7c0bd8` .. `0x7c0c17` |

## Function Metadata

**Comment:**

2dEffect.cpp:152
DWARF DIE: 11f14d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c0bd8
 * Qualified namespace: CScripted2dEffects
 * Class / struct (namespace): CScripted2dEffects
 * Signature: CScriptedEffectPairs * GetEffectPairs(C2dEffect * pEffect)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: long | long
 */

/* 2dEffect.cpp:152
   DWARF DIE: 11f14d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CScriptedEffectPairs * CScripted2dEffects::GetEffectPairs(C2dEffect *pEffect)

{
  bool bVar1;
  long lVar2;
  char *pcVar3;
  
                    /* Unresolved local var: int index@[???]
                       Unresolved local var: CScriptedEffectPairs * effectPairs@[???]
                       Begin: inline int GetIndex(C2dEffect * pEffect)
                       Unresolved local var: int i@[???] */
  pcVar3 = pEffect[-0x37053].attr.q.m_scriptName;
  lVar2 = 0;
  do {
    pcVar3 = pcVar3 + -0x40;
    if (pcVar3 == (char *)0x0) goto LAB_007c0c04;
    bVar1 = lVar2 < 0x3f;
    lVar2 = lVar2 + 1;
  } while (bVar1);
  lVar2 = -1;
LAB_007c0c04:
  return ms_effectPairs + lVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c0be0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7c0be8` | **PTRADD** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0xfffffffffffc8fad, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x7c0be8` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7c0be8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7c0be8` | **COPY** | `(unique, 0x10000048, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 5 | `0x7c0be8` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000028, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x7c0bec` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7c0bec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000048, 8), (unique, 0x10000050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7c0bec` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7c0bf0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x7c0bf0` | **CBRANCH** | `` | `(ram, 0x7c0c04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7c0bf8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 12 | `0x7c0bfc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Signed integer less-than (<) |
| 13 | `0x7c0bfc` | **CBRANCH** | `` | `(ram, 0x7c0bec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7c0bfc` | **COPY** | `(unique, 0x10000050, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 15 | `0x7c0c00` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 16 | `0x7c0c04` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7c0c10` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0xdc24c8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7c0c10` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7c0c14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEffect | (register, 0x4000, 8) | ? | — | 80 | 80 | 0 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 75 | 84 | 9 |
| pcVar3 | (register, 0x4048, 8) | ? | — | 12 | 75 | 63 |
| pcVar3 | (register, 0x4048, 8) | ? | — | 12 | 75 | 63 |
| bVar1 | (unique, 0x2b00, 1) | ? | — | 33 | 34 | 1 |
| lVar2 | (unique, 0x10000048, 8) | ? | — | 74 | 85 | 11 |
| lVar2 | (unique, 0x10000050, 8) | ? | — | 74 | 86 | 12 |
| lVar2 | (register, 0x4040, 8) | ? | — | 73 | 83 | 10 |
| lVar2 | (register, 0x4040, 8) | ? | — | 28 | 74 | 46 |
| lVar2 | (register, 0x4040, 8) | ? | — | 35 | 73 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEffect | C2dEffect * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pEffect | C2dEffect * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar3 | (register, 0x4048, 8) | 0x7c0bec | PTRADD@0x7c0bec |
| lVar2 | (register, 0x4040, 8) | 0x7c0c04 | PTRADD@0x7c0c10 |
| lVar2 | (register, 0x4040, 8) | 0x7c0bec | INT_ADD@0x7c0bf8, INT_SLESS@0x7c0bfc, MULTIEQUAL@0x7c0c04 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 22

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c0bd8 | — |
| block_1 | BlockNode | B1 | 0x7c0bec | — |
| block_2 | BlockNode | B2 | 0x7c0bf4 | — |
| block_3 | BlockNode | B3 | 0x7c0c00 | — |
| block_4 | BlockNode | B4 | 0x7c0c04 | — |
| stmt_0 | StmtNode | assignment | 0x7c0be0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c0be8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0xfffffffffffc8fad, 8)... | — | — |
| stmt_4 | StmtNode | assignment | 0x7c0be8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c0be8 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000058, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c0be8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000048, 8) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c0be8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000028, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c0bec | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffc0, 8), ... | — | — |
| stmt_14 | StmtNode | assignment | 0x7c0bec | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x10000048, 8), (unique, 0x10000050, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c0bec | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c0bf0 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x7c0bf0 | 10 |
| expr_21 | ExprNode | None (ram, 0x7c0c04, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c0bf8 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c0bfc | 12 |
| expr_25 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7c0bfc | 13 |
| expr_27 | ExprNode | None (ram, 0x7c0bec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c0bfc | 14 |
| expr_29 | ExprNode | (unique, 0x10000050, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c0c00 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c0c04 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c0c10 | 17 |
| expr_35 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0xdc24c8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c0c10 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x10000018, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_38 | StmtNode | return | 0x7c0c14 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c0be0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7c0be8 | (unique, 0x10000020, 8) = ptradd((register, 0x4000, 8), (const, 0xfffffffffffc8fad, 8), (const, 0x40, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0xfffffffffffc8fad, 8), (const, 0x40... | inferred |
| 2 | 0x7c0be8 | (unique, 0x10000028, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x10, 8)) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7c0be8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000058, 8), (const, 0x28, 8) | inferred |
| 4 | 0x7c0be8 | (unique, 0x10000048, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000048, 8) | (register, 0x4040, 8) | inferred |
| 5 | 0x7c0be8 | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x0, 4)) | (unique, 0x10000058, 8) | (unique, 0x10000028, 8), (const, 0x0, 4) | inferred |
| 6 | 0x7c0bec | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8) | inferred |
| 7 | 0x7c0bec | (register, 0x4040, 8) = phi((unique, 0x10000048, 8), (unique, 0x10000050, 8)) | (register, 0x4040, 8) | (unique, 0x10000048, 8), (unique, 0x10000050, 8) | inferred |
| 8 | 0x7c0bec | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 9 | 0x7c0bf0 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7c0bf0 | if ((unique, 0x31600, 1)) goto (ram, 0x7c0c04, 1) |  | (ram, 0x7c0c04, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x7c0bf8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 12 | 0x7c0bfc | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x2b00, 1) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 13 | 0x7c0bfc | if ((unique, 0x2b00, 1)) goto (ram, 0x7c0bec, 1) |  | (ram, 0x7c0bec, 1), (unique, 0x2b00, 1) | inferred |
| 14 | 0x7c0bfc | (unique, 0x10000050, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000050, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x7c0c00 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 16 | 0x7c0c04 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 17 | 0x7c0c10 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0xdc24c8, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0xdc24c8, 8) | inferred |
| 18 | 0x7c0c10 | (register, 0x4000, 8) = ptradd((unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000018, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 19 | 0x7c0c14 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0bd8\n0x7c0be8"]
    BB1["Block 1\n0x7c0bec\n0x7c0bf0"]
    BB2["Block 2\n0x7c0bf4\n0x7c0bfc"]
    BB3["Block 3\n0x7c0c00\n0x7c0c00"]
    BB4["Block 4\n0x7c0c04\n0x7c0c14"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c0bd8 | 0x7c0be8 | 0 | 1 |
| 1 | 0x7c0bec | 0x7c0bf0 | 2 | 2 |
| 2 | 0x7c0bf4 | 0x7c0bfc | 1 | 2 |
| 3 | 0x7c0c00 | 0x7c0c00 | 1 | 1 |
| 4 | 0x7c0c04 | 0x7c0c14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0bd8\n0x7c0beb"]
    BB1["Block 1\n0x7c0bec\n0x7c0bf3"]
    BB2["Block 2\n0x7c0bf4\n0x7c0bff"]
    BB3["Block 3\n0x7c0c00\n0x7c0c03"]
    BB4["Block 4\n0x7c0c04\n0x7c0c17"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c0bd8 | 0x7c0beb | 5 |
| 1 | 0x7c0bec | 0x7c0bf3 | 2 |
| 2 | 0x7c0bf4 | 0x7c0bff | 3 |
| 3 | 0x7c0c00 | 0x7c0c03 | 1 |
| 4 | 0x7c0c04 | 0x7c0c17 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEffect | C2dEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetEffectPairs["GetEffectPairs"]
    GetEffectPairs_caller["GetEffectPairs"]
    GetEffectPairs_caller --> GetEffectPairs
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetEffectPairs` | `CScripted2dEffects` | `0x320340` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941250` | — | — | DATA | No | Yes |
| `0x32034c` | CScripted2dEffects::GetEffectPairs | CScripted2dEffects | COMPUTED_CALL | Yes | Yes |
| `0x885f98` | — | — | INDIRECTION | No | Yes |
| `0x908b10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CScripted2dEffects::GetEffectPairs | CScripted2dEffects | DATA | Yes | Yes |

## Class Context: `CScripted2dEffects`

```mermaid
classDiagram
    class CScripted2dEffects {
        undefined ?
        AddScripted2DEffect()
        GetEffectPairs()
        GetIndex()
        Init()
        Save()
    }
    note "No inheritance relations found"
```

