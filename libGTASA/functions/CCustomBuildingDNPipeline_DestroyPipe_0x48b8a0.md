# Function: `DestroyPipe`

> **Qualified Name:** `CCustomBuildingDNPipeline::DestroyPipe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48b8a0` |
| **Signature** | `void DestroyPipe(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCustomBuildingDNPipeline` |
| **Class** | `CCustomBuildingDNPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x48b8a0` .. `0x48b8cf` |

## Function Metadata

**Comment:**

CustomBuildingDNPipeline.cpp:48
DWARF DIE: 450232
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48b8a0
 * Qualified namespace: CCustomBuildingDNPipeline
 * Class / struct (namespace): CCustomBuildingDNPipeline
 * Signature: void DestroyPipe(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rxPipelineDestroy @ 0x3251a0 | (global)
 */

/* CustomBuildingDNPipeline.cpp:48
   DWARF DIE: 450232
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCustomBuildingDNPipeline::DestroyPipe(void)

{
  if (ObjPipeline != (RxPipeline *)0x0) {
    _rxPipelineDestroy(ObjPipeline);
    ObjPipeline = (RxPipeline *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48b8b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9eabe0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x48b8b8` | **CBRANCH** | `` | `(ram, 0x48b8c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x48b8bc` | **CALL** | `` | `(ram, 0x3251a0, 8), (ram, 0x9eabe0, 8)` | Direct function call |
| 3 | `0x48b8bc` | **INDIRECT** | `(ram, 0x9eabe0, 8)` | `(ram, 0x9eabe0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x48b8c0` | **COPY** | `(ram, 0x9eabe0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x48b8c4` | **MULTIEQUAL** | `(ram, 0x9eabe0, 8)` | `(ram, 0x9eabe0, 8), (ram, 0x9eabe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x48b8cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x48b8cc` | **COPY** | `(ram, 0x9eabe0, 8)` | `(ram, 0x9eabe0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48b8a0 | — |
| block_1 | BlockNode | B1 | 0x48b8bc | — |
| block_2 | BlockNode | B2 | 0x48b8c4 | — |
| stmt_0 | StmtNode | assignment | 0x48b8b8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x9eabe0, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x48b8b8 | 1 |
| expr_3 | ExprNode | None (ram, 0x48b8c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x48b8bc | 2 |
| expr_5 | ExprNode | None (ram, 0x3251a0, 8), (ram, 0x9eabe0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48b8bc | 3 |
| expr_7 | ExprNode | (ram, 0x9eabe0, 8) (ram, 0x9eabe0, 8), (const, 0x18, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x48b8c0 | 4 |
| expr_9 | ExprNode | (ram, 0x9eabe0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48b8c4 | 5 |
| expr_11 | ExprNode | (ram, 0x9eabe0, 8) (ram, 0x9eabe0, 8), (ram, 0x9eabe0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x48b8cc | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48b8cc | 7 |
| expr_15 | ExprNode | (ram, 0x9eabe0, 8) (ram, 0x9eabe0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48b8b8 | (unique, 0x31600, 1) = int_notequal((ram, 0x9eabe0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9eabe0, 8), (const, 0x0, 8) | inferred |
| 1 | 0x48b8b8 | if ((unique, 0x31600, 1)) goto (ram, 0x48b8c4, 1) |  | (ram, 0x48b8c4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x48b8bc | (ram, 0x3251a0, 8)((ram, 0x9eabe0, 8)) |  | (ram, 0x3251a0, 8), (ram, 0x9eabe0, 8) | inferred |
| 3 | 0x48b8bc | (ram, 0x9eabe0, 8) = indirect((ram, 0x9eabe0, 8), (const, 0x18, 4)) | (ram, 0x9eabe0, 8) | (ram, 0x9eabe0, 8), (const, 0x18, 4) | inferred |
| 4 | 0x48b8c0 | (ram, 0x9eabe0, 8) = copy((const, 0x0, 8)) | (ram, 0x9eabe0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x48b8c4 | (ram, 0x9eabe0, 8) = phi((ram, 0x9eabe0, 8), (ram, 0x9eabe0, 8)) | (ram, 0x9eabe0, 8) | (ram, 0x9eabe0, 8), (ram, 0x9eabe0, 8) | inferred |
| 6 | 0x48b8cc | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x48b8cc | (ram, 0x9eabe0, 8) = copy((ram, 0x9eabe0, 8)) | (ram, 0x9eabe0, 8) | (ram, 0x9eabe0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48b8a0\n0x48b8b8"]
    BB1["Block 1\n0x48b8bc\n0x48b8c0"]
    BB2["Block 2\n0x48b8c4\n0x48b8cc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48b8a0 | 0x48b8b8 | 0 | 2 |
| 1 | 0x48b8bc | 0x48b8c0 | 1 | 1 |
| 2 | 0x48b8c4 | 0x48b8cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x48b8a0\n0x48b8bb"]
    BB1["Block 1\n0x48b8bc\n0x48b8c3"]
    BB2["Block 2\n0x48b8c4\n0x48b8cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48b8a0 | 0x48b8bb | 7 |
| 1 | 0x48b8bc | 0x48b8c3 | 2 |
| 2 | 0x48b8c4 | 0x48b8cf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3251a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DestroyPipe["DestroyPipe"]
    DestroyPipe_caller["DestroyPipe"]
    DestroyPipe_caller --> DestroyPipe
    _rxPipelineDestroy_callee["_rxPipelineDestroy"]
    DestroyPipe -->|"call"| _rxPipelineDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DestroyPipe` | `CCustomBuildingDNPipeline` | `0x319f40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rxPipelineDestroy` | `—` | `0x3251a0` | `0x48b8bc` | No | Yes | _rxPipelineDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e050` | — | — | DATA | No | Yes |
| `0x319f4c` | CCustomBuildingDNPipeline::DestroyPipe | CCustomBuildingDNPipeline | COMPUTED_CALL | Yes | Yes |
| `0x870438` | — | — | INDIRECTION | No | Yes |
| `0x8ae808` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCustomBuildingDNPipeline::DestroyPipe | CCustomBuildingDNPipeline | WRITE | Yes | Yes |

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

