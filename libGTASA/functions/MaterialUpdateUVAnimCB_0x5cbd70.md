# Function: `MaterialUpdateUVAnimCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cbd70` |
| **Signature** | `RpMaterial * MaterialUpdateUVAnimCB(RpMaterial * material, void * data)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x5cbd70` .. `0x5cbdbf` |

## Function Metadata

**Comment:**

Entity.cpp:1010
DWARF DIE: 9b1eb4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cbd70
 * Signature: RpMaterial * MaterialUpdateUVAnimCB(RpMaterial * material, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMaterialUVAnimExists @ 0x32b4e0 | (global)
 * CALLEE: RpMaterialUVAnimAddAnimTime @ 0x32cc60 | (global)
 * CALLEE: RpMaterialUVAnimApplyUpdate @ 0x31f430 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: void * | void
 */

/* Entity.cpp:1010
   DWARF DIE: 9b1eb4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial * MaterialUpdateUVAnimCB(RpMaterial *material,void *data)

{
  RwBool RVar1;
  
  RVar1 = RpMaterialUVAnimExists(material);
  if (RVar1 != 0) {
                    /* Begin: inline float GetTimeStepInSeconds(void) */
    RpMaterialUVAnimAddAnimTime(material,CTimer::ms_fTimeStep / 50.0);
    RpMaterialUVAnimApplyUpdate(material);
  }
  return material;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cbd80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b4e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x5cbd80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5cbd84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x5cbd84` | **CBRANCH** | `` | `(ram, 0x5cbdb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5cbda0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 5 | `0x5cbda4` | **CALL** | `` | `(ram, 0x32cc60, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 6 | `0x5cbda4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5cbdac` | **CALL** | `` | `(ram, 0x31f430, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x5cbdac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5cbdb0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5cbdb4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 11 | `0x5cbdbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 12 | `0x5cbdbc` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 18 | 19 | 1 |
| material | (register, 0x4000, 8) | ? | — | 18 | 54 | 36 |
| data | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| material | RpMaterial * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cbd70 | — |
| block_1 | BlockNode | B1 | 0x5cbd88 | — |
| block_2 | BlockNode | B2 | 0x5cbdb0 | — |
| stmt_0 | StmtNode | call | 0x5cbd80 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32b4e0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5cbd80 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5cbd84 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x5cbd84 | 3 |
| expr_7 | ExprNode | None (ram, 0x5cbdb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5cbda0 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_10 | StmtNode | call | 0x5cbda4 | 5 |
| expr_11 | ExprNode | None (ram, 0x32cc60, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5cbda4 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2c, 4) | — | — |
| stmt_14 | StmtNode | call | 0x5cbdac | 7 |
| expr_15 | ExprNode | None (ram, 0x31f430, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5cbdac | 8 |
| expr_17 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5cbdb0 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5cbdb4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | return | 0x5cbdbc | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5cbdbc | 12 |
| expr_25 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cbd80 | (register, 0x4000, 4) = (ram, 0x32b4e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32b4e0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x5cbd80 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x12, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x12, 4) | inferred |
| 2 | 0x5cbd84 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x5cbd84 | if ((unique, 0x31500, 1)) goto (ram, 0x5cbdb0, 1) |  | (ram, 0x5cbdb0, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5cbda0 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 5 | 0x5cbda4 | (ram, 0x32cc60, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x32cc60, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 6 | 0x5cbda4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2c, 4) | inferred |
| 7 | 0x5cbdac | (ram, 0x31f430, 8)((register, 0x4000, 8)) |  | (ram, 0x31f430, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x5cbdac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2f, 4) | inferred |
| 9 | 0x5cbdb0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 10 | 0x5cbdb4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x5cbdbc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x5cbdbc | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5cbd70\n0x5cbd84"]
    BB1["Block 1\n0x5cbd88\n0x5cbdac"]
    BB2["Block 2\n0x5cbdb0\n0x5cbdbc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cbd70 | 0x5cbd84 | 0 | 2 |
| 1 | 0x5cbd88 | 0x5cbdac | 1 | 1 |
| 2 | 0x5cbdb0 | 0x5cbdbc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5cbd70\n0x5cbd87"]
    BB1["Block 1\n0x5cbd88\n0x5cbdaf"]
    BB2["Block 2\n0x5cbdb0\n0x5cbdbf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cbd70 | 0x5cbd87 | 6 |
| 1 | 0x5cbd88 | 0x5cbdaf | 10 |
| 2 | 0x5cbdb0 | 0x5cbdbf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b4e0, 8) |
| call_arg | callee: (ram, 0x32cc60, 8) |
| call_arg | callee: (ram, 0x31f430, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MaterialUpdateUVAnimCB["MaterialUpdateUVAnimCB"]
    RpMaterialUVAnimExists_callee["RpMaterialUVAnimExists"]
    MaterialUpdateUVAnimCB -->|"call"| RpMaterialUVAnimExists_callee
    RpMaterialUVAnimAddAnimTime_callee["RpMaterialUVAnimAddAnimTime"]
    MaterialUpdateUVAnimCB -->|"call"| RpMaterialUVAnimAddAnimTime_callee
    RpMaterialUVAnimApplyUpdate_callee["RpMaterialUVAnimApplyUpdate"]
    MaterialUpdateUVAnimCB -->|"call"| RpMaterialUVAnimApplyUpdate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMaterialUVAnimExists` | `—` | `0x32b4e0` | `0x5cbd80` | No | Yes | RpMaterialUVAnimExists |
| `RpMaterialUVAnimAddAnimTime` | `—` | `0x32cc60` | `0x5cbda4` | No | Yes | RpMaterialUVAnimAddAnimTime |
| `RpMaterialUVAnimApplyUpdate` | `—` | `0x31f430` | `0x5cbdac` | No | Yes | RpMaterialUVAnimApplyUpdate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94f110` | — | — | DATA | No | Yes |
| `0x878300` | — | — | INDIRECTION | No | Yes |
| `0x8cec98` | — | — | DATA | No | Yes |
| `0x5cbe50` | CEntity::PreRender | CEntity | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MaterialUpdateUVAnimCB | — | WRITE | Yes | Yes |
