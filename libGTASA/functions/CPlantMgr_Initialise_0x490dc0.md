# Function: `Initialise`

> **Qualified Name:** `CPlantMgr::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x490dc0` |
| **Signature** | `bool8 Initialise(void)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CPlantMgr` |
| **Class** | `CPlantMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x490dc0` .. `0x490dd7` |

## Function Metadata

**Comment:**

PC_PlantsMgr_overlay.cpp:387
DWARF DIE: 46fc76
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x490dc0
 * Qualified namespace: CPlantMgr
 * Class / struct (namespace): CPlantMgr
 * Signature: bool8 Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReloadConfig @ 0x490dd8 | CPlantMgr
 */

/* PC_PlantsMgr_overlay.cpp:387
   DWARF DIE: 46fc76
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 CPlantMgr::Initialise(void)

{
  ReloadConfig();
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x490dc8` | **CALL** | `` | `(ram, 0x490dd8, 8)` | Direct function call |
| 1 | `0x490dd4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x490dd4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x490dc0 | — |
| stmt_0 | StmtNode | call | 0x490dc8 | 0 |
| expr_1 | ExprNode | None (ram, 0x490dd8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x490dd4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x490dd4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x490dc8 | (ram, 0x490dd8, 8)() |  | (ram, 0x490dd8, 8) | inferred |
| 1 | 0x490dd4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x490dd4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x490dc0\n0x490dd4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x490dc0 | 0x490dd4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x490dc0\n0x490dd7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x490dc0 | 0x490dd7 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x490dd8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    ReloadConfig_callee["ReloadConfig"]
    Initialise -->|"call"| ReloadConfig_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CPlantMgr` | `0x32aba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReloadConfig` | `CPlantMgr` | `0x490dd8` | `0x490dc8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946680` | — | — | DATA | No | Yes |
| `0x32abac` | CPlantMgr::Initialise | CPlantMgr | COMPUTED_CALL | Yes | Yes |
| `0x870898` | — | — | INDIRECTION | No | Yes |
| `0x8af958` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CPlantMgr::Initialise | CPlantMgr | WRITE | Yes | Yes |

## Class Context: `CPlantMgr`

```mermaid
classDiagram
    class CPlantMgr {
        undefined ?
        PreUpdateOnceForNewCameraPos()
        Shutdown()
        SetPlantFriendlyFlagInAtomicMI()
        Render()
        Initialise()
    }
    note "No inheritance relations found"
```

