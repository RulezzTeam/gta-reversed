# Function: `GetCutsceneTimeInMilleseconds`

> **Qualified Name:** `CCutsceneMgr::GetCutsceneTimeInMilleseconds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65098c` |
| **Signature** | `uint32 GetCutsceneTimeInMilleseconds(void)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x65098c` .. `0x6509ab` |

## Function Metadata

**Comment:**

CutsceneMgr_overlay.cpp:2284
DWARF DIE: bed638
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65098c
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: uint32 GetCutsceneTimeInMilleseconds(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* CutsceneMgr_overlay.cpp:2284
   DWARF DIE: bed638
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uint32 CCutsceneMgr::GetCutsceneTimeInMilleseconds(void)

{
  return (int)(ms_cutsceneTimer * 1000.0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6509a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xd436ac, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 1 | `0x6509a4` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 2 | `0x6509a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3 | `0x6509a8` | **COPY** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65098c | — |
| stmt_0 | StmtNode | assignment | 0x6509a0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xd436ac, 4), (const, 0x447a0000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6509a4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | return | 0x6509a8 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6509a8 | 3 |
| expr_7 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6509a0 | (register, 0x5000, 4) = float_mult((ram, 0xd436ac, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (ram, 0xd436ac, 4), (const, 0x447a0000, 4) | inferred |
| 1 | 0x6509a4 | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 2 | 0x6509a8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x6509a8 | (ram, 0xd436ac, 4) = copy((ram, 0xd436ac, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65098c\n0x6509a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65098c | 0x6509a8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65098c\n0x6509ab"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65098c | 0x6509ab | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCutsceneTimeInMilleseconds["GetCutsceneTimeInMilleseconds"]
    GetCutsceneTimeInMilleseconds_caller["GetCutsceneTimeInMilleseconds"]
    GetCutsceneTimeInMilleseconds_caller --> GetCutsceneTimeInMilleseconds
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetCutsceneTimeInMilleseconds` | `CCutsceneMgr` | `0x32a690` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9463f8` | — | — | DATA | No | Yes |
| `0x32a69c` | CCutsceneMgr::GetCutsceneTimeInMilleseconds | CCutsceneMgr | COMPUTED_CALL | Yes | Yes |
| `0x87b2c0` | — | — | INDIRECTION | No | Yes |
| `0x8db8a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CCutsceneMgr::GetCutsceneTimeInMilleseconds | CCutsceneMgr | DATA | Yes | Yes |

## Class Context: `CCutsceneMgr`

```mermaid
classDiagram
    class CCutsceneMgr {
        undefined ?
        LoadAnimationUncompressed()
        HasCutsceneFinished()
        IsCutsceneSkipButtonBeingPressed()
        DeleteCutsceneData()
        Initialise()
    }
    note "No inheritance relations found"
```

