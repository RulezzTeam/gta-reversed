# Function: `memcmp`

> **Qualified Name:** `<EXTERNAL>::memcmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c6e0` |
| **Signature** | `int memcmp(void * __s1, void * __s2, size_t __n)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c6e0` .. `0x32c6ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c6e0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int memcmp(void * __s1, void * __s2, size_t __n)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcmp @ 0xe3e6a8 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: void * | void
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int memcmp(void *__s1,void *__s2,size_t __n)

{
  int iVar1;
  
  iVar1 = memcmp(__s1,__s2,__n);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c6ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e6a8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32c6ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32c6ec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| __s1 | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __s2 | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| __n | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __s1 | void * | 1 |
| __s2 | void * | 1 |
| __n | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c6e0 | — |
| stmt_0 | StmtNode | call | 0x32c6ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e6a8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32c6ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32c6ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c6ec | (register, 0x4000, 4) = (ram, 0xe3e6a8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0xe3e6a8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32c6ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32c6ec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c6e0\n0x32c6ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c6e0 | 0x32c6ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c6e0\n0x32c6ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c6e0 | 0x32c6ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __s1 | void * |
| parameter | __s2 | void * |
| parameter | __n | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e6a8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    memcmp["memcmp"]
    operator___caller["operator=="]
    operator___caller --> memcmp
    RQ_Command_rqSetVertexDescription_caller["RQ_Command_rqSetVertexDescription"]
    RQ_Command_rqSetVertexDescription_caller --> memcmp
    operator___caller["operator!="]
    operator___caller --> memcmp
    RQSetDescription_caller["RQSetDescription"]
    RQSetDescription_caller --> memcmp
    png_icc_check_header_caller["png_icc_check_header"]
    png_icc_check_header_caller --> memcmp
    png_sig_cmp_caller["png_sig_cmp"]
    png_sig_cmp_caller --> memcmp
    png_image_read_colormap_caller["png_image_read_colormap"]
    png_image_read_colormap_caller --> memcmp
    pluginEnvMatStreamReadCB_caller["pluginEnvMatStreamReadCB"]
    pluginEnvMatStreamReadCB_caller --> memcmp
    memcmp_callee["memcmp"]
    memcmp -->|"call"| memcmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `operator==` | `—` | `0x368f9c` |
| `RQ_Command_rqSetVertexDescription` | `—` | `0x360c08` |
| `operator!=` | `—` | `0x368fbc` |
| `RQSetDescription` | `—` | `0x368b18` |
| `png_icc_check_header` | `—` | `0x38da54` |
| `png_sig_cmp` | `—` | `0x38b750` |
| `png_image_read_colormap` | `—` | `0x395f54` |
| `pluginEnvMatStreamReadCB` | `CCustomCarEnvMapPipeline` | `0x48e2b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcmp` | `<EXTERNAL>` | `0xe3e6a8` | `0x32c6ec` | No | Yes | memcmp |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x368fa8` | operator== | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x360c9c` | RQ_Command_rqSetVertexDescription | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368b54` | RQSetDescription | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x368fc8` | operator!= | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38db90` | png_icc_check_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48e368` | CCustomCarEnvMapPipeline::pluginEnvMatStreamReadCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x38b7a0` | png_sig_cmp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x396314` | png_image_read_colormap | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | <EXTERNAL>::memcmp | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

