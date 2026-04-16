# Function: `CloseFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540744` |
| **Signature** | `int32 CloseFile(u_native id)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x540744` .. `0x540747` |

## Function Metadata

**Comment:**

fxUtils.cpp:798
DWARF DIE: 78fe43
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x540744
 * Signature: int32 CloseFile(u_native id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CloseFile @ 0x5d2f4c | CFileMgr
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* fxUtils.cpp:798
   DWARF DIE: 78fe43
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CloseFile(u_native id)

{
  int32 iVar1;
  
  iVar1 = CFileMgr::CloseFile(id);
  return iVar1;
                    /* Unresolved local var: int32 fileCloseResult@[???] */
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f80c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5d2f4c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32f80c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32f80c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 12 | 22 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef u_native ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f800 | — |
| stmt_0 | StmtNode | call | 0x32f80c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5d2f4c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f80c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32f80c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f80c | (register, 0x4000, 4) = (ram, 0x5d2f4c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x5d2f4c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32f80c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32f80c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f800\n0x540744"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f800 | 0x540744 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x540744\n0x540747"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x540744 | 0x540747 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d2f4c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CloseFile["CloseFile"]
    CloseFile_caller["CloseFile"]
    CloseFile_caller --> CloseFile
    CloseFile_callee["CloseFile"]
    CloseFile -->|"call"| CloseFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CloseFile` | `—` | `0x320110` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CloseFile` | `CFileMgr` | `0x5d2f4c` | `0x32f80c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941138` | — | — | DATA | No | Yes |
| `0x32011c` | CloseFile | — | COMPUTED_CALL | Yes | Yes |
| `0x873f40` | — | — | INDIRECTION | No | Yes |
| `0x8be318` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32f800` | CFileMgr::CloseFile | CloseFile | — | UNCONDITIONAL_JUMP | No | Yes |
