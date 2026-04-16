# Function: `pluginEnvMatConstructorCB`

> **Qualified Name:** `CCustomCarEnvMapPipeline::pluginEnvMatConstructorCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e180` |
| **Signature** | `void * pluginEnvMatConstructorCB(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `void *` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x48e180` .. `0x48e18f` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:1076
DWARF DIE: 45c48d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48e180
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: void * pluginEnvMatConstructorCB(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 */

/* CustomCarEnvMapPipeline.cpp:1076
   DWARF DIE: 45c48d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * CCustomCarEnvMapPipeline::pluginEnvMatConstructorCB
                 (void *object,RwInt32 offsetInObject,RwInt32 sizeInObject)

{
                    /* Unresolved local var: CustomEnvMapPipeMaterialData * * ppData@[???] */
  *(CustomEnvMapPipeMaterialData **)((long)object + (long)offsetInObject) = &fakeEnvMapPipeMatData;
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48e188` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x48e188` | **INT_ADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000008, 8), (unique, 0xb700, 8)` | Integer addition |
| 2 | `0x48e188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000000, 8)` | Store value to memory address |
| 3 | `0x48e188` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x9eac28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x48e188` | **CAST** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x48e188` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 6 | `0x48e18c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| offsetInObject | (register, 0x4008, 4) | ? | — | 4 | 4 | 0 |
| object | (register, 0x4000, 8) | ? | — | 10 | 18 | 8 |
| sizeInObject | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offsetInObject | typedef RwInt32 sdword | 1 |
| object | void * | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48e180 | — |
| stmt_0 | StmtNode | assignment | 0x48e188 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48e188 | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000008, 8), (unique, 0xb700, 8) | — | — |
| stmt_4 | StmtNode | store | 0x48e188 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48e188 | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x9eac28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48e188 | 4 |
| expr_9 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48e188 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000010, 8) | — | — |
| stmt_12 | StmtNode | return | 0x48e18c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48e188 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x48e188 | (unique, 0x10000010, 8) = (unique, 0x10000008, 8) + (unique, 0xb700, 8) | (unique, 0x10000010, 8) | (unique, 0x10000008, 8), (unique, 0xb700, 8) | exact |
| 2 | 0x48e188 | *((unique, 0xe300, 8)) = (unique, 0x10000000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000000, 8) | exact |
| 3 | 0x48e188 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x9eac28, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x9eac28, 8) | inferred |
| 4 | 0x48e188 | (unique, 0x10000008, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x48e188 | (unique, 0xe300, 8) = cast((unique, 0x10000010, 8)) | (unique, 0xe300, 8) | (unique, 0x10000010, 8) | inferred |
| 6 | 0x48e18c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48e180\n0x48e18c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e180 | 0x48e18c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48e180\n0x48e18f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48e180 | 0x48e18f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | offsetInObject | typedef RwInt32 sdword |
| parameter | object | void * |
| parameter | sizeInObject | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x950198` | — | — | DATA | No | Yes |
| `0x870680` | — | — | INDIRECTION | No | Yes |
| `0x8af0a8` | — | — | DATA | No | Yes |
| `0x48e03c` | CCustomCarEnvMapPipeline::RegisterPlugin | CCustomCarEnvMapPipeline | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CCustomCarEnvMapPipeline::pluginEnvMatConstructorCB | CCustomCarEnvMapPipeline | DATA | Yes | Yes |

## Class Context: `CCustomCarEnvMapPipeline`

```mermaid
classDiagram
    class CCustomCarEnvMapPipeline {
        undefined ?
        DuplicateCustomEnvMapPipeMaterialData()
        PreRenderUpdate()
        CustomPipeAtomicSetup()
        DestroyPipe()
        CreatePipe()
    }
    note "No inheritance relations found"
```

