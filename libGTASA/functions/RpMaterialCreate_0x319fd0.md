# Function: `RpMaterialCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319fd0` |
| **Signature** | `RpMaterial * RpMaterialCreate(void)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319fd0` .. `0x319fdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319fd0
 * Signature: RpMaterial * RpMaterialCreate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMaterialCreate @ 0x3be528 | (global)
 * TYPE: RpMaterial * | RpMaterial
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RpMaterial * RpMaterialCreate(void)

{
  RpMaterial *pRVar1;
  
  pRVar1 = RpMaterialCreate();
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319fdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3be528, 8)` | Direct function call |
| 1 | `0x319fdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpMaterial * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319fd0 | — |
| stmt_0 | StmtNode | call | 0x319fdc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3be528, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319fdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319fdc | (register, 0x4000, 8) = (ram, 0x3be528, 8)() | (register, 0x4000, 8) | (ram, 0x3be528, 8) | inferred |
| 1 | 0x319fdc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319fd0\n0x319fdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319fd0 | 0x319fdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319fd0\n0x319fdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319fd0 | 0x319fdf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3be528, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMaterialCreate["RpMaterialCreate"]
    CreateSkinnedClump_caller["CreateSkinnedClump"]
    CreateSkinnedClump_caller --> RpMaterialCreate
    CreateRoadsignAtomicA_caller["CreateRoadsignAtomicA"]
    CreateRoadsignAtomicA_caller --> RpMaterialCreate
    RpMaterialCreate_callee["RpMaterialCreate"]
    RpMaterialCreate -->|"call"| RpMaterialCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateSkinnedClump` | `CClothesBuilder` | `0x6424f0` |
| `CreateRoadsignAtomicA` | `CCustomRoadsignMgr` | `0x7c9628` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMaterialCreate` | `—` | `0x3be528` | `0x319fdc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6429b8` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c96a4` | CCustomRoadsignMgr::CreateRoadsignAtomicA | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | RpMaterialCreate | — | DATA | Yes | Yes |
