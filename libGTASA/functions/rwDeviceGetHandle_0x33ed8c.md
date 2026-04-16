# Function: `_rwDeviceGetHandle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33ed8c` |
| **Signature** | `RwDevice * _rwDeviceGetHandle(void)` |
| **Return Type** | `RwDevice *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x33ed8c` .. `0x33ed97` |

## Function Metadata

**Comment:**

baintogl.cpp:201
DWARF DIE: 13320
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33ed8c
 * Signature: RwDevice * _rwDeviceGetHandle(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* baintogl.cpp:201
   DWARF DIE: 13320
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwDevice * _rwDeviceGetHandle(void)

{
  return &_rwDeviceGetHandle::OpenGLDevice;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33ed90` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x952068, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x33ed94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33ed8c | — |
| stmt_0 | StmtNode | assignment | 0x33ed90 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x952068, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33ed94 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33ed90 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x952068, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x952068, 8) | inferred |
| 1 | 0x33ed94 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33ed8c\n0x33ed94"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33ed8c | 0x33ed94 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33ed8c\n0x33ed97"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33ed8c | 0x33ed97 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwDeviceGetHandle["_rwDeviceGetHandle"]
    _rwDeviceGetHandle_caller["_rwDeviceGetHandle"]
    _rwDeviceGetHandle_caller --> _rwDeviceGetHandle
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwDeviceGetHandle` | `—` | `0x31e750` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940458` | — | — | DATA | No | Yes |
| `0x31e75c` | _rwDeviceGetHandle | — | COMPUTED_CALL | Yes | Yes |
| `0x866ed8` | — | — | INDIRECTION | No | Yes |
| `0x888538` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x952000` | — | _rwDeviceGetHandle | — | DATA | Yes | Yes |
