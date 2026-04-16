# Function: `UnloadTextureDB`

> **Qualified Name:** `CTouchInterface::UnloadTextureDB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46f1f4` |
| **Signature** | `void UnloadTextureDB(TextureDatabaseRuntime * pMobileDB)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x46f1f4` .. `0x46f1f7` |

## Function Metadata

**Comment:**

TouchInterface.cpp:2112
DWARF DIE: 2fd870
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46f1f4
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void UnloadTextureDB(TextureDatabaseRuntime * pMobileDB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Unregister @ 0x3866a4 | TextureDatabaseRuntime
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 */

/* TouchInterface.cpp:2112
   DWARF DIE: 2fd870
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTouchInterface::UnloadTextureDB(TextureDatabaseRuntime *pMobileDB)

{
  TextureDatabaseRuntime::Unregister(pMobileDB);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b35c` | **CALL** | `` | `(ram, 0x3866a4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b35c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMobileDB | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMobileDB | TextureDatabaseRuntime * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b350 | — |
| stmt_0 | StmtNode | call | 0x31b35c | 0 |
| expr_1 | ExprNode | None (ram, 0x3866a4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b35c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b35c | (ram, 0x3866a4, 8)((register, 0x4000, 8)) |  | (ram, 0x3866a4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b35c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b350\n0x46f1f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b350 | 0x46f1f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x46f1f4\n0x46f1f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46f1f4 | 0x46f1f7 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMobileDB | TextureDatabaseRuntime * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3866a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UnloadTextureDB["UnloadTextureDB"]
    UnloadTextureDB_caller["UnloadTextureDB"]
    UnloadTextureDB_caller --> UnloadTextureDB
    Unregister_callee["Unregister"]
    UnloadTextureDB -->|"call"| Unregister_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UnloadTextureDB` | `CTouchInterface` | `0x328ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Unregister` | `TextureDatabaseRuntime` | `0x3866a4` | `0x31b35c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945620` | — | — | DATA | No | Yes |
| `0x328aec` | CTouchInterface::UnloadTextureDB | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f1a0` | — | — | INDIRECTION | No | Yes |
| `0x8a9b98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x31b350` | TextureDatabaseRuntime::Unregister | CTouchInterface::UnloadTextureDB | CTouchInterface | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

