# Function: `AttachInputDevices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x809d38` |
| **Signature** | `RwBool AttachInputDevices(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x809d38` .. `0x809d5b` |

## Function Metadata

**Comment:**

event.cpp:901
DWARF DIE: 13426b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x809d38
 * Signature: RwBool AttachInputDevices(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RsInputDeviceAttach @ 0x31ffe0 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* event.cpp:901
   DWARF DIE: 13426b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool AttachInputDevices(void)

{
  RsInputDeviceAttach(rsPAD,PadHandler);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x809d4c` | **CALL** | `` | `(ram, 0x31ffe0, 8), (const, 0x2, 4), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x809d4c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x809d5c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x809d58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3 | `0x809d58` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x809d38 | — |
| stmt_0 | StmtNode | call | 0x809d4c | 0 |
| expr_1 | ExprNode | None (ram, 0x31ffe0, 8), (const, 0x2, 4), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x809d4c | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x809d5c, 8) | — | — |
| stmt_4 | StmtNode | return | 0x809d58 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x809d58 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x809d4c | (ram, 0x31ffe0, 8)((const, 0x2, 4), (unique, 0x10000009, 8)) |  | (ram, 0x31ffe0, 8), (const, 0x2, 4), (unique, 0x10000009, 8) | inferred |
| 1 | 0x809d4c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x809d5c, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x809d5c, 8) | inferred |
| 2 | 0x809d58 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x809d58 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x809d38\n0x809d58"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x809d38 | 0x809d58 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x809d38\n0x809d5b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x809d38 | 0x809d5b | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ffe0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AttachInputDevices["AttachInputDevices"]
    RsInputDeviceAttach_callee["RsInputDeviceAttach"]
    AttachInputDevices -->|"call"| RsInputDeviceAttach_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RsInputDeviceAttach` | `—` | `0x31ffe0` | `0x809d4c` | No | Yes | RsInputDeviceAttach |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887c88` | — | — | INDIRECTION | No | Yes |
| `0x9108f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | AttachInputDevices | — | WRITE | Yes | Yes |
