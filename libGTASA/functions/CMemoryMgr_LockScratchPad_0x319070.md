# Function: `LockScratchPad`

> **Qualified Name:** `CMemoryMgr::LockScratchPad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319070` |
| **Signature** | `void LockScratchPad(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMemoryMgr` |
| **Class** | `CMemoryMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319070` .. `0x31907f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319070
 * Qualified namespace: CMemoryMgr
 * Class / struct (namespace): CMemoryMgr
 * Signature: void LockScratchPad(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LockScratchPad @ 0x7f7c48 | CMemoryMgr
 */

void CMemoryMgr::LockScratchPad(void)

{
  LockScratchPad();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31907c` | **CALL** | `` | `(ram, 0x7f7c48, 8)` | Direct function call |
| 1 | `0x31907c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x319070 | — |
| stmt_0 | StmtNode | call | 0x31907c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f7c48, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31907c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31907c | (ram, 0x7f7c48, 8)() |  | (ram, 0x7f7c48, 8) | inferred |
| 1 | 0x31907c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319070\n0x31907c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319070 | 0x31907c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319070\n0x31907f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319070 | 0x31907f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f7c48, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LockScratchPad["LockScratchPad"]
    ReduceMaterialsInVehicle_caller["ReduceMaterialsInVehicle"]
    ReduceMaterialsInVehicle_caller --> LockScratchPad
    ClumpCollisionStreamRead_caller["ClumpCollisionStreamRead"]
    ClumpCollisionStreamRead_caller --> LockScratchPad
    ReducePaletteSize_caller["ReducePaletteSize"]
    ReducePaletteSize_caller --> LockScratchPad
    LockScratchPad_callee["LockScratchPad"]
    LockScratchPad -->|"call"| LockScratchPad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReduceMaterialsInVehicle` | `CVehicleModelInfo` | `0x55e994` |
| `ClumpCollisionStreamRead` | `—` | `0x4a3c98` |
| `ReducePaletteSize` | `CClothesBuilder` | `0x6462e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LockScratchPad` | `CMemoryMgr` | `0x7f7c48` | `0x31907c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a3cb0` | ClumpCollisionStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55e9b4` | CVehicleModelInfo::ReduceMaterialsInVehicle | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64630c` | CClothesBuilder::ReducePaletteSize | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CMemoryMgr::LockScratchPad | CMemoryMgr | DATA | Yes | Yes |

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

