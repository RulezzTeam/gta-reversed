# Function: `CreatePipe`

> **Qualified Name:** `CCustomBuildingPipeline::CreatePipe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48c6a4` |
| **Signature** | `RwBool CreatePipe(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CCustomBuildingPipeline` |
| **Class** | `CCustomBuildingPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x48c6a4` .. `0x48c6cf` |

## Function Metadata

**Comment:**

CustomBuildingPipeline.cpp:26
DWARF DIE: 45446f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48c6a4
 * Qualified namespace: CCustomBuildingPipeline
 * Class / struct (namespace): CCustomBuildingPipeline
 * Signature: RwBool CreatePipe(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateCustomObjPipe @ 0x48c6d0 | CCustomBuildingPipeline
 */

/* CustomBuildingPipeline.cpp:26
   DWARF DIE: 45446f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool CCustomBuildingPipeline::CreatePipe(void)

{
  ObjPipeline = CreateCustomObjPipe();
  return (RwBool)(ObjPipeline != (RxPipeline *)0x0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48c6ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x48c6d0, 8)` | Direct function call |
| 1 | `0x48c6ac` | **INDIRECT** | `(ram, 0x9eabf0, 8)` | `(ram, 0x9eabf0, 8), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x48c6b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x48c6c0` | **COPY** | `(ram, 0x9eabf0, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4 | `0x48c6cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 5 | `0x48c6cc` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x48c6cc` | **COPY** | `(ram, 0x9eabf0, 8)` | `(ram, 0x9eabf0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48c6a4 | — |
| stmt_0 | StmtNode | call | 0x48c6ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x48c6d0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48c6ac | 1 |
| expr_3 | ExprNode | (ram, 0x9eabf0, 8) (ram, 0x9eabf0, 8), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48c6b8 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48c6c0 | 3 |
| expr_7 | ExprNode | (ram, 0x9eabf0, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | return | 0x48c6cc | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x48c6cc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x48c6cc | 6 |
| expr_13 | ExprNode | (ram, 0x9eabf0, 8) (ram, 0x9eabf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48c6ac | (register, 0x4000, 8) = (ram, 0x48c6d0, 8)() | (register, 0x4000, 8) | (ram, 0x48c6d0, 8) | inferred |
| 1 | 0x48c6ac | (ram, 0x9eabf0, 8) = indirect((ram, 0x9eabf0, 8), (const, 0x8, 4)) | (ram, 0x9eabf0, 8) | (ram, 0x9eabf0, 8), (const, 0x8, 4) | inferred |
| 2 | 0x48c6b8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x48c6c0 | (ram, 0x9eabf0, 8) = copy((register, 0x4000, 8)) | (ram, 0x9eabf0, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x48c6cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x48c6cc | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 6 | 0x48c6cc | (ram, 0x9eabf0, 8) = copy((ram, 0x9eabf0, 8)) | (ram, 0x9eabf0, 8) | (ram, 0x9eabf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48c6a4\n0x48c6cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48c6a4 | 0x48c6cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48c6a4\n0x48c6cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48c6a4 | 0x48c6cf | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48c6d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreatePipe["CreatePipe"]
    CreatePipe_caller["CreatePipe"]
    CreatePipe_caller --> CreatePipe
    CreateCustomObjPipe_callee["CreateCustomObjPipe"]
    CreatePipe -->|"call"| CreateCustomObjPipe_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreatePipe` | `CCustomBuildingPipeline` | `0x32ec70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateCustomObjPipe` | `CCustomBuildingPipeline` | `0x48c6d0` | `0x48c6ac` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9486e8` | — | — | DATA | No | Yes |
| `0x32ec7c` | CCustomBuildingPipeline::CreatePipe | CCustomBuildingPipeline | COMPUTED_CALL | Yes | Yes |
| `0x870530` | — | — | INDIRECTION | No | Yes |
| `0x8aebe0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCustomBuildingPipeline::CreatePipe | CCustomBuildingPipeline | WRITE | Yes | Yes |

## Class Context: `CCustomBuildingPipeline`

```mermaid
classDiagram
    class CCustomBuildingPipeline {
        undefined ?
        CustomPipeAtomicSetup()
        DestroyPipe()
        CreatePipe()
        CCustomBuildingPipeline()
        ~CCustomBuildingPipeline()
    }
    note "No inheritance relations found"
```

