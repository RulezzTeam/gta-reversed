# Function: `RenderTransparentWater`

> **Qualified Name:** `CWaterLevel::RenderTransparentWater`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bfac8` |
| **Signature** | `void RenderTransparentWater(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7bfac8` .. `0x7bfacb` |

## Function Metadata

**Comment:**

WaterLevel.cpp:4397
DWARF DIE: 11e9590
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bfac8
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void RenderTransparentWater(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanSeeWaterFromCurrArea @ 0x5d6cc0 | CGame
 */

/* WaterLevel.cpp:4397
   DWARF DIE: 11e9590
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWaterLevel::RenderTransparentWater(void)

{
  CGame::CanSeeWaterFromCurrArea();
  return;
                    /* Unresolved local var: bool bIgnorePosX@[???]
                       Unresolved local var: bool bIgnoreNegX@[???]
                       Unresolved local var: bool bIgnorePosY@[???]
                       Unresolved local var: bool bIgnoreNegY@[???] */
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32149c` | **CALL** | `` | `(ram, 0x5d6cc0, 8)` | Direct function call |
| 1 | `0x32149c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x321490 | — |
| stmt_0 | StmtNode | call | 0x32149c | 0 |
| expr_1 | ExprNode | None (ram, 0x5d6cc0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32149c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32149c | (ram, 0x5d6cc0, 8)() |  | (ram, 0x5d6cc0, 8) | inferred |
| 1 | 0x32149c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321490\n0x7bfac8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321490 | 0x7bfac8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7bfac8\n0x7bfacb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bfac8 | 0x7bfacb | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d6cc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderTransparentWater["RenderTransparentWater"]
    CanSeeWaterFromCurrArea_callee["CanSeeWaterFromCurrArea"]
    RenderTransparentWater -->|"call"| CanSeeWaterFromCurrArea_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanSeeWaterFromCurrArea` | `CGame` | `0x5d6cc0` | `0x32149c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885ed0` | — | — | INDIRECTION | No | Yes |
| `0x9087c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x321490` | CGame::CanSeeWaterFromCurrArea | CWaterLevel::RenderTransparentWater | CWaterLevel | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

