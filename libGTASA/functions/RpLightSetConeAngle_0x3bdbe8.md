# Function: `RpLightSetConeAngle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bdbe8` |
| **Signature** | `RpLight * RpLightSetConeAngle(RpLight * light, RwReal angle)` |
| **Return Type** | `RpLight *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x3bdbe8` .. `0x3bdc2f` |

## Function Metadata

**Comment:**

balight.cpp:384
DWARF DIE: 1b4a04
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bdbe8
 * Signature: RpLight * RpLightSetConeAngle(RpLight * light, RwReal angle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: RpLight * | RpLight
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 */

/* balight.cpp:384
   DWARF DIE: 1b4a04
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpLight * RpLightSetConeAngle(RpLight *light,RwReal angle)

{
  RpLight *pRVar1;
  float fVar2;
  
                    /* Unresolved local var: RwReal minusCosAngle@[???] */
  pRVar1 = (RpLight *)0x0;
  if ((0.0 <= angle) && (angle <= 3.1415927)) {
    fVar2 = cosf(angle);
    light->minusCosAngle = -fVar2;
    pRVar1 = light;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bdbf8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1 | `0x3bdbfc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x3bdc00` | **CBRANCH** | `` | `(ram, 0x3bdc24, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3bdc00` | **COPY** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4 | `0x3bdc10` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 5 | `0x3bdc10` | **CBRANCH** | `` | `(ram, 0x3bdc24, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3bdc14` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 7 | `0x3bdc18` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 8 | `0x3bdc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 9 | `0x3bdc20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3bdc20` | **COPY** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 11 | `0x3bdc24` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000020, 8), (unique, 0x10000020, 8), (unique, 0x10000030...` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3bdc2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| light | (register, 0x4000, 8) | ? | — | 160 | 163 | 3 |
| angle | (register, 0x5000, 4) | ? | — | 54 | 137 | 83 |
| pRVar1 | (unique, 0x10000020, 8) | ? | — | 113 | 161 | 48 |
| pRVar1 | (unique, 0x10000030, 8) | ? | — | 113 | 163 | 50 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 76 | 113 | 37 |
| fVar2 | (register, 0x5000, 4) | ? | — | 57 | 58 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| light | RpLight * | 1 |
| angle | typedef RwReal float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| light | RpLight * | (register, 0x4000, 8) |
| pRVar1 | RpLight * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | 0x3bdc24 | RETURN@0x3bdc2c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 31 | Edges: 30

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bdbe8 | — |
| block_1 | BlockNode | B1 | 0x3bdc04 | — |
| block_2 | BlockNode | B2 | 0x3bdc14 | — |
| block_3 | BlockNode | B3 | 0x3bdc24 | — |
| stmt_0 | StmtNode | assignment | 0x3bdbf8 | 0 |
| expr_1 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bdbfc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3bdc00 | 2 |
| expr_5 | ExprNode | None (ram, 0x3bdc24, 1), (register, 0x100, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bdc00 | 3 |
| expr_7 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3bdc10 | 4 |
| expr_9 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3bdc10 | 5 |
| expr_11 | ExprNode | None (ram, 0x3bdc24, 1), (unique, 0x2800, 1) | — | — |
| stmt_12 | StmtNode | call | 0x3bdc14 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3bdc18 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | store | 0x3bdc20 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3bdc20 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bdc20 | 10 |
| expr_21 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3bdc24 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x10000020, 8), (unique, 0x10000020, 8), (uniq... | — | — |
| stmt_24 | StmtNode | return | 0x3bdc2c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bdbf8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x3bdbfc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x3bdc00 | if ((register, 0x100, 1)) goto (ram, 0x3bdc24, 1) |  | (ram, 0x3bdc24, 1), (register, 0x100, 1) | inferred |
| 3 | 0x3bdc00 | (unique, 0x10000020, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x3bdc10 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 5 | 0x3bdc10 | if ((unique, 0x2800, 1)) goto (ram, 0x3bdc24, 1) |  | (ram, 0x3bdc24, 1), (unique, 0x2800, 1) | inferred |
| 6 | 0x3bdc14 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 7 | 0x3bdc18 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 8 | 0x3bdc20 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 9 | 0x3bdc20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 10 | 0x3bdc20 | (unique, 0x10000030, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x3bdc24 | (register, 0x4000, 8) = phi((unique, 0x10000020, 8), (unique, 0x10000020, 8), (unique, 0x10000030, 8)) | (register, 0x4000, 8) | (unique, 0x10000020, 8), (unique, 0x10000020, 8), (unique, 0x100000... | inferred |
| 12 | 0x3bdc2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3bdbe8\n0x3bdc00"]
    BB1["Block 1\n0x3bdc04\n0x3bdc10"]
    BB2["Block 2\n0x3bdc14\n0x3bdc20"]
    BB3["Block 3\n0x3bdc24\n0x3bdc2c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bdbe8 | 0x3bdc00 | 0 | 2 |
| 1 | 0x3bdc04 | 0x3bdc10 | 1 | 2 |
| 2 | 0x3bdc14 | 0x3bdc20 | 1 | 1 |
| 3 | 0x3bdc24 | 0x3bdc2c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x3bdbe8\n0x3bdc03"]
    BB1["Block 1\n0x3bdc04\n0x3bdc13"]
    BB2["Block 2\n0x3bdc14\n0x3bdc23"]
    BB3["Block 3\n0x3bdc24\n0x3bdc2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bdbe8 | 0x3bdc03 | 7 |
| 1 | 0x3bdc04 | 0x3bdc13 | 4 |
| 2 | 0x3bdc14 | 0x3bdc23 | 4 |
| 3 | 0x3bdc24 | 0x3bdc2f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | light | RpLight * |
| parameter | angle | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpLightSetConeAngle["RpLightSetConeAngle"]
    cosf_callee["cosf"]
    RpLightSetConeAngle -->|"call"| cosf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x3bdc14` | No | Yes | cosf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86afe0` | — | — | INDIRECTION | No | Yes |
| `0x898a18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpLightSetConeAngle | — | WRITE | Yes | Yes |
