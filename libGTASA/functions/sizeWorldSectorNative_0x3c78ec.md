# Function: `sizeWorldSectorNative`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c78ec` |
| **Signature** | `RwInt32 sizeWorldSectorNative(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x3c78ec` .. `0x3c78ef` |

## Function Metadata

**Comment:**

baworobj.cpp:1895
DWARF DIE: 1d107c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c78ec
 * Signature: RwInt32 sizeWorldSectorNative(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpWorldSectorNativeSize @ 0x3cb4ac | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 */

/* baworobj.cpp:1895
   DWARF DIE: 1d107c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwInt32 sizeWorldSectorNative(void *object,RwInt32 offsetInObject,RwInt32 sizeInObject)

{
  RwInt32 RVar1;
  
  RVar1 = _rpWorldSectorNativeSize(object);
  return RVar1;
                    /* Unresolved local var: RpWorldSector * sector@[DW_OP_reg0(x0)] */
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323c7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3cb4ac, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x323c7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x323c7c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 12 | 24 | 12 |
| object | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |
| offsetInObject | (register, 0x4008, 4) | ? | — | — | — | — |
| sizeInObject | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323c70 | — |
| stmt_0 | StmtNode | call | 0x323c7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3cb4ac, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323c7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x323c7c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323c7c | (register, 0x4000, 4) = (ram, 0x3cb4ac, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3cb4ac, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x323c7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x323c7c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323c70\n0x3c78ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323c70 | 0x3c78ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c78ec\n0x3c78ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c78ec | 0x3c78ef | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | offsetInObject | typedef RwInt32 sdword |
| parameter | sizeInObject | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3cb4ac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    sizeWorldSectorNative["sizeWorldSectorNative"]
    _rpWorldSectorNativeSize_callee["_rpWorldSectorNativeSize"]
    sizeWorldSectorNative -->|"call"| _rpWorldSectorNativeSize_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpWorldSectorNativeSize` | `—` | `0x3cb4ac` | `0x323c7c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b4f8` | — | — | INDIRECTION | No | Yes |
| `0x899df8` | — | — | DATA | No | Yes |
| `0x3c7164` | _rpWorldObjRegisterExtensions | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x323c70` | _rpWorldSectorNativeSize | sizeWorldSectorNative | — | UNCONDITIONAL_JUMP | No | Yes |
