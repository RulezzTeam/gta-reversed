# Function: `OpenFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540728` |
| **Signature** | `u_native OpenFile(char * pFilename, char * pReadString)` |
| **Return Type** | `typedef u_native ulong` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x540728` .. `0x54072b` |

## Function Metadata

**Comment:**

fxUtils.cpp:762
DWARF DIE: 78fdad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x540728
 * Signature: u_native OpenFile(char * pFilename, char * pReadString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenFile @ 0x5d2b74 | CFileMgr
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: char * | char
 */

/* fxUtils.cpp:762
   DWARF DIE: 78fdad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

u_native OpenFile(char *pFilename,char *pReadString)

{
  u_native uVar1;
  
  uVar1 = CFileMgr::OpenFile(pFilename,pReadString);
  return uVar1;
                    /* Unresolved local var: void * id@[???] */
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d73c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5d2b74, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32d73c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 8) | ? | — | 12 | 13 | 1 |
| pFilename | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |
| pReadString | (register, 0x4008, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |
| pReadString | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef u_native ulong | (register, 0x4000, 8) |
| pFilename | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d730 | — |
| stmt_0 | StmtNode | call | 0x32d73c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5d2b74, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32d73c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d73c | (register, 0x4000, 8) = (ram, 0x5d2b74, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x5d2b74, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32d73c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d730\n0x540728"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d730 | 0x540728 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x540728\n0x54072b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x540728 | 0x54072b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |
| parameter | pReadString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d2b74, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OpenFile["OpenFile"]
    OpenFile_caller["OpenFile"]
    OpenFile_caller --> OpenFile
    OpenFile_callee["OpenFile"]
    OpenFile -->|"call"| OpenFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OpenFile` | `—` | `0x32e5d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenFile` | `CFileMgr` | `0x5d2b74` | `0x32d73c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948398` | — | — | DATA | No | Yes |
| `0x32e5dc` | OpenFile | — | COMPUTED_CALL | Yes | Yes |
| `0x873f30` | — | — | INDIRECTION | No | Yes |
| `0x8be2e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32d730` | CFileMgr::OpenFile | OpenFile | — | UNCONDITIONAL_JUMP | No | Yes |
