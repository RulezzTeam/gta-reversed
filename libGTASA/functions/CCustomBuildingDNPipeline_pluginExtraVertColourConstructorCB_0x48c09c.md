# Function: `pluginExtraVertColourConstructorCB`

> **Qualified Name:** `CCustomBuildingDNPipeline::pluginExtraVertColourConstructorCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48c09c` |
| **Signature** | `void * pluginExtraVertColourConstructorCB(void * object, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `CCustomBuildingDNPipeline` |
| **Class** | `CCustomBuildingDNPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x48c09c` .. `0x48c0bf` |

## Function Metadata

**Comment:**

CustomBuildingDNPipeline.cpp:407
DWARF DIE: 450a20
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48c09c
 * Qualified namespace: CCustomBuildingDNPipeline
 * Class / struct (namespace): CCustomBuildingDNPipeline
 * Signature: void * pluginExtraVertColourConstructorCB(void * object, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: undefined8 * | undefined8
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* CustomBuildingDNPipeline.cpp:407
   DWARF DIE: 450a20
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * CCustomBuildingDNPipeline::pluginExtraVertColourConstructorCB
                 (void *object,RwInt32 offset,RwInt32 size)

{
  undefined8 *puVar1;
  
                    /* Unresolved local var: RpGeometry * pGeom@[???]
                       Unresolved local var: uint8 * * ppInfo@[???] */
  if (0 < ms_extraVertColourPluginOffset) {
    puVar1 = (undefined8 *)((long)object + (long)ms_extraVertColourPluginOffset);
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
  }
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48c0a4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95ebb8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x48c0ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x95ebb8, 4)` | Signed integer less-than (<) |
| 2 | `0x48c0ac` | **CBRANCH** | `` | `(ram, 0x48c0bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x48c0b0` | **INT_ADD** | `(unique, 0x1000001d, 8)` | `(unique, 0x10000015, 8), (register, 0x4040, 8)` | Integer addition |
| 4 | `0x48c0b0` | **CAST** | `(unique, 0x10000015, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x48c0b0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000001d, 8)` | Type cast without changing bit representation |
| 6 | `0x48c0b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x48c0b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x48c0b4` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x48c0b4` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x48c0b4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x48c0b4` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x48c0b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x48c0b8` | **INDIRECT** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x48c0bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 15 | `0x48c0bc` | **COPY** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4)` | Direct copy/assignment of a value |
| 16 | `0x48c0bc` | **MULTIEQUAL** | `(ram, 0x95ebb8, 4)` | `(ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4000, 8) | ? | — | 37 | 68 | 31 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 35 | 69 | 34 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| size | typedef RwInt32 sdword | 1 |
| offset | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 6

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48c09c | — |
| block_1 | BlockNode | B1 | 0x48c0b0 | — |
| block_2 | BlockNode | B2 | 0x48c0bc | — |
| stmt_0 | StmtNode | assignment | 0x48c0a4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x95ebb8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48c0ac | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x95ebb8, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x48c0ac | 2 |
| expr_5 | ExprNode | None (ram, 0x48c0bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x48c0b0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001d, 8) (unique, 0x10000015, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48c0b0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000015, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48c0b0 | 5 |
| expr_11 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000001d, 8) | — | — |
| stmt_12 | StmtNode | store | 0x48c0b4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x48c0b4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48c0b4 | 8 |
| expr_17 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x1e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x48c0b4 | 9 |
| expr_19 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x20, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48c0b4 | 10 |
| expr_21 | ExprNode | (unique, 0xef00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48c0b4 | 11 |
| expr_23 | ExprNode | (unique, 0x74100, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x48c0b8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48c0b8 | 13 |
| expr_27 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (const, 0x23, 4) | — | — |
| stmt_28 | StmtNode | return | 0x48c0bc | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48c0bc | 15 |
| expr_31 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48c0bc | 16 |
| expr_33 | ExprNode | (ram, 0x95ebb8, 4) (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48c0a4 | (register, 0x4040, 8) = int_sext((ram, 0x95ebb8, 4)) | (register, 0x4040, 8) | (ram, 0x95ebb8, 4) | inferred |
| 1 | 0x48c0ac | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x95ebb8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x95ebb8, 4) | inferred |
| 2 | 0x48c0ac | if ((unique, 0x2400, 1)) goto (ram, 0x48c0bc, 1) |  | (ram, 0x48c0bc, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x48c0b0 | (unique, 0x1000001d, 8) = (unique, 0x10000015, 8) + (register, 0x4040, 8) | (unique, 0x1000001d, 8) | (unique, 0x10000015, 8), (register, 0x4040, 8) | exact |
| 4 | 0x48c0b0 | (unique, 0x10000015, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000015, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x48c0b0 | (unique, 0x24100, 8) = cast((unique, 0x1000001d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000001d, 8) | inferred |
| 6 | 0x48c0b4 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 7 | 0x48c0b4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 8 | 0x48c0b4 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x1e, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x1e, 4) | inferred |
| 9 | 0x48c0b4 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x20, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x20, 4) | inferred |
| 10 | 0x48c0b4 | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 11 | 0x48c0b4 | (unique, 0x74100, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 12 | 0x48c0b8 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 13 | 0x48c0b8 | (ram, 0x95ebb8, 4) = indirect((ram, 0x95ebb8, 4), (const, 0x23, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (const, 0x23, 4) | inferred |
| 14 | 0x48c0bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x48c0bc | (ram, 0x95ebb8, 4) = copy((ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4) | inferred |
| 16 | 0x48c0bc | (ram, 0x95ebb8, 4) = phi((ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4)) | (ram, 0x95ebb8, 4) | (ram, 0x95ebb8, 4), (ram, 0x95ebb8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48c09c\n0x48c0ac"]
    BB1["Block 1\n0x48c0b0\n0x48c0b8"]
    BB2["Block 2\n0x48c0bc\n0x48c0bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48c09c | 0x48c0ac | 0 | 2 |
| 1 | 0x48c0b0 | 0x48c0b8 | 1 | 1 |
| 2 | 0x48c0bc | 0x48c0bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48c09c\n0x48c0af"]
    BB1["Block 1\n0x48c0b0\n0x48c0bb"]
    BB2["Block 2\n0x48c0bc\n0x48c0bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48c09c | 0x48c0af | 5 |
| 1 | 0x48c0b0 | 0x48c0bb | 3 |
| 2 | 0x48c0bc | 0x48c0bf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | size | typedef RwInt32 sdword |
| parameter | offset | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94f188` | — | — | DATA | No | Yes |
| `0x870498` | — | — | INDIRECTION | No | Yes |
| `0x8ae9a8` | — | — | DATA | No | Yes |
| `0x48c01c` | CCustomBuildingDNPipeline::ExtraVertColourPluginAttach | CCustomBuildingDNPipeline | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CCustomBuildingDNPipeline::pluginExtraVertColourConstructorCB | CCustomBuildingDNPipeline | DATA | Yes | Yes |

## Class Context: `CCustomBuildingDNPipeline`

```mermaid
classDiagram
    class CCustomBuildingDNPipeline {
        undefined ?
        ExtraVertColourPluginAttach()
        DestroyPipe()
        CustomPipeAtomicSetup()
        GetExtraVertColourPtr()
        CreatePipe()
    }
    note "No inheritance relations found"
```

