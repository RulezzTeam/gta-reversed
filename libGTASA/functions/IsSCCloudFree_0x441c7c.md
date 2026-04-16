# Function: `IsSCCloudFree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x441c7c` |
| **Signature** | `bool IsSCCloudFree(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x441c7c` .. `0x441c97` |

## Function Metadata

**Comment:**

CloudSaves.cpp:39
DWARF DIE: 28089b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x441c7c
 * Signature: bool IsSCCloudFree(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cloudGetBufferPtr @ 0x32d1b0 | <EXTERNAL>
 * TYPE: long | long
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* CloudSaves.cpp:39
   DWARF DIE: 28089b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool IsSCCloudFree(void)

{
  long lVar1;
  
  lVar1 = cloudGetBufferPtr();
  return lVar1 == 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x441c84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d1b0, 8)` | Direct function call |
| 1 | `0x441c88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x441c94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3 | `0x441c94` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4000, 8) | ? | — | 8 | 14 | 6 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x441c7c | — |
| stmt_0 | StmtNode | call | 0x441c84 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32d1b0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x441c88 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | return | 0x441c94 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x441c94 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x441c84 | (register, 0x4000, 8) = (ram, 0x32d1b0, 8)() | (register, 0x4000, 8) | (ram, 0x32d1b0, 8) | inferred |
| 1 | 0x441c88 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x441c94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 3 | 0x441c94 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x441c7c\n0x441c94"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x441c7c | 0x441c94 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x441c7c\n0x441c97"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x441c7c | 0x441c97 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d1b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsSCCloudFree["IsSCCloudFree"]
    cloudGetBufferPtr_callee["cloudGetBufferPtr"]
    IsSCCloudFree -->|"call"| cloudGetBufferPtr_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cloudGetBufferPtr` | `<EXTERNAL>` | `0x32d1b0` | `0x441c84` | No | Yes | cloudGetBufferPtr |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e290` | — | — | INDIRECTION | No | Yes |
| `0x8a5ce8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | IsSCCloudFree | — | WRITE | Yes | Yes |
