# Function: `NVEventAppInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41e5d8` |
| **Signature** | `int32_t NVEventAppInit(int32_t argc, char * * argv)` |
| **Return Type** | `typedef int32_t __int32_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x41e5d8` .. `0x41e5ef` |

## Function Metadata

**Comment:**

ANDMain.cpp:104
DWARF DIE: 23a68d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41e5d8
 * Signature: int32_t NVEventAppInit(int32_t argc, char * * argv)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NvUtilInit @ 0x41e5f4 | (global)
 * TYPE: typedef int32_t __int32_t | typedef int32_t __int32_t
 * TYPE: char * * | char
 */

/* ANDMain.cpp:104
   DWARF DIE: 23a68d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32_t NVEventAppInit(int32_t argc,char **argv)

{
  NvUtilInit();
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41e5e0` | **CALL** | `` | `(ram, 0x41e5f4, 8)` | Direct function call |
| 1 | `0x41e5ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x41e5ec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| argc | (register, 0x4000, 4) | ? | — | — | — | — |
| argv | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| argc | typedef int32_t __int32_t | 1 |
| argv | char * * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| argc | typedef int32_t __int32_t | (register, 0x4000, 4) |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41e5d8 | — |
| stmt_0 | StmtNode | call | 0x41e5e0 | 0 |
| expr_1 | ExprNode | None (ram, 0x41e5f4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x41e5ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41e5ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41e5e0 | (ram, 0x41e5f4, 8)() |  | (ram, 0x41e5f4, 8) | inferred |
| 1 | 0x41e5ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x41e5ec | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41e5d8\n0x41e5ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41e5d8 | 0x41e5ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41e5d8\n0x41e5ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41e5d8 | 0x41e5ef | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | argc | typedef int32_t __int32_t |
| parameter | argv | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41e5f4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NVEventAppInit["NVEventAppInit"]
    NvUtilInit_callee["NvUtilInit"]
    NVEventAppInit -->|"call"| NvUtilInit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NvUtilInit` | `—` | `0x41e5f4` | `0x41e5e0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d0c8` | — | — | INDIRECTION | No | Yes |
| `0x8a1378` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | NVEventAppInit | — | WRITE | Yes | Yes |
