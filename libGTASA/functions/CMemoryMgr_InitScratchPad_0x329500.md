# Function: `InitScratchPad`

> **Qualified Name:** `CMemoryMgr::InitScratchPad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329500` |
| **Signature** | `void InitScratchPad(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMemoryMgr` |
| **Class** | `CMemoryMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329500` .. `0x32950f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329500
 * Qualified namespace: CMemoryMgr
 * Class / struct (namespace): CMemoryMgr
 * Signature: void InitScratchPad(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitScratchPad @ 0x7f7a74 | CMemoryMgr
 */

void CMemoryMgr::InitScratchPad(void)

{
  InitScratchPad();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32950c` | **CALL** | `` | `(ram, 0x7f7a74, 8)` | Direct function call |
| 1 | `0x32950c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329500 | — |
| stmt_0 | StmtNode | call | 0x32950c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f7a74, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32950c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32950c | (ram, 0x7f7a74, 8)() |  | (ram, 0x7f7a74, 8) | inferred |
| 1 | 0x32950c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329500\n0x32950c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329500 | 0x32950c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329500\n0x32950f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329500 | 0x32950f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f7a74, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitScratchPad["InitScratchPad"]
    ReduceMaterialsInVehicle_caller["ReduceMaterialsInVehicle"]
    ReduceMaterialsInVehicle_caller --> InitScratchPad
    InitScratchPad_callee["InitScratchPad"]
    InitScratchPad -->|"call"| InitScratchPad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReduceMaterialsInVehicle` | `CVehicleModelInfo` | `0x55e994` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitScratchPad` | `CMemoryMgr` | `0x7f7a74` | `0x32950c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55e9b8` | CVehicleModelInfo::ReduceMaterialsInVehicle | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CMemoryMgr::InitScratchPad | CMemoryMgr | DATA | Yes | Yes |

## Class Context: `CMemoryMgr`

```mermaid
classDiagram
    class CMemoryMgr {
        undefined ?
        LockScratchPad()
        Calloc()
        ReleaseScratchPad()
        Init()
        MoveMemory()
    }
    note "No inheritance relations found"
```

