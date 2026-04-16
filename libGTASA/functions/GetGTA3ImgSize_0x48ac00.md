# Function: `GetGTA3ImgSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48ac00` |
| **Signature** | `int32 GetGTA3ImgSize(void)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x48ac00` .. `0x48ac0b` |

## Function Metadata

**Comment:**

eecdstream_osw.cpp:140
DWARF DIE: 44408b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48ac00
 * Signature: int32 GetGTA3ImgSize(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileSize @ 0x3231b0 | (global)
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* eecdstream_osw.cpp:140
   DWARF DIE: 44408b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 GetGTA3ImgSize(void)

{
  int iVar1;
  
  iVar1 = OS_FileSize(gImgHandleArray[0]);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48ac08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3231b0, 8), (ram, 0x9eaa40, 8)` | Direct function call |
| 1 | `0x48ac08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x48ac08` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 3 | `0x48ac08` | **INDIRECT** | `(ram, 0x9eaa40, 8)` | `(ram, 0x9eaa40, 8), (const, 0x3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x48ac08` | **COPY** | `(ram, 0x9eaa40, 8)` | `(ram, 0x9eaa40, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 3 | 8 | 5 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48ac00 | — |
| stmt_0 | StmtNode | call | 0x48ac08 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3231b0, 8), (ram, 0x9eaa40, 8) | — | — |
| stmt_2 | StmtNode | return | 0x48ac08 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48ac08 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x48ac08 | 3 |
| expr_7 | ExprNode | (ram, 0x9eaa40, 8) (ram, 0x9eaa40, 8), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x48ac08 | 4 |
| expr_9 | ExprNode | (ram, 0x9eaa40, 8) (ram, 0x9eaa40, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48ac08 | (register, 0x4000, 4) = (ram, 0x3231b0, 8)((ram, 0x9eaa40, 8)) | (register, 0x4000, 4) | (ram, 0x3231b0, 8), (ram, 0x9eaa40, 8) | inferred |
| 1 | 0x48ac08 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x48ac08 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 3 | 0x48ac08 | (ram, 0x9eaa40, 8) = indirect((ram, 0x9eaa40, 8), (const, 0x3, 4)) | (ram, 0x9eaa40, 8) | (ram, 0x9eaa40, 8), (const, 0x3, 4) | inferred |
| 4 | 0x48ac08 | (ram, 0x9eaa40, 8) = copy((ram, 0x9eaa40, 8)) | (ram, 0x9eaa40, 8) | (ram, 0x9eaa40, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48ac00\n0x48ac08"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48ac00 | 0x48ac08 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48ac00\n0x48ac0b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48ac00 | 0x48ac0b | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3231b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetGTA3ImgSize["GetGTA3ImgSize"]
    OS_FileSize_callee["OS_FileSize"]
    GetGTA3ImgSize -->|"call"| OS_FileSize_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileSize` | `—` | `0x3231b0` | `0x48ac08` | No | Yes | OS_FileSize |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8702e8` | — | — | INDIRECTION | No | Yes |
| `0x8ae330` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x9ea000` | — | GetGTA3ImgSize | — | DATA | Yes | Yes |
