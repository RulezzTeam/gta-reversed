# Function: `UnloadAllTextureDBs`

> **Qualified Name:** `CTouchInterface::UnloadAllTextureDBs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x471b0c` |
| **Signature** | `void UnloadAllTextureDBs(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x471b0c` .. `0x471b37` |

## Function Metadata

**Comment:**

TouchInterface.cpp:2136
DWARF DIE: 300b40
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x471b0c
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void UnloadAllTextureDBs(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDatabase @ 0x31f860 | TextureDatabaseRuntime
 * CALLEE: Unregister @ 0x31b350 | TextureDatabaseRuntime
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 */

/* TouchInterface.cpp:2136
   DWARF DIE: 300b40
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTouchInterface::UnloadAllTextureDBs(void)

{
  TextureDatabaseRuntime *pTVar1;
  
                    /* Unresolved local var: TextureDatabaseRuntime * pMobileDB@[???]
                       Unresolved local var: TextureDatabaseRuntime * pTXDDB@[???] */
  pTVar1 = TextureDatabaseRuntime::GetDatabase("mobile");
  TextureDatabaseRuntime::Unregister(pTVar1);
  pTVar1 = TextureDatabaseRuntime::GetDatabase("txd");
  TextureDatabaseRuntime::Unregister(pTVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x471b1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f860, 8), (unique, 0x10000024, 8)` | Direct function call |
| 1 | `0x471b1c` | **COPY** | `(unique, 0x10000024, 8)` | `(const, 0x83adb1, 8)` | Direct copy/assignment of a value |
| 2 | `0x471b20` | **CALL** | `` | `(ram, 0x31b350, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x471b2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f860, 8), (unique, 0x1000002c, 8)` | Direct function call |
| 4 | `0x471b2c` | **COPY** | `(unique, 0x1000002c, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 5 | `0x471b34` | **CALL** | `` | `(ram, 0x31b350, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x471b34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTVar1 | (register, 0x4000, 8) | ? | — | 16 | 18 | 2 |
| pTVar1 | (register, 0x4000, 8) | ? | — | 28 | 36 | 8 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x471b0c | — |
| stmt_0 | StmtNode | call | 0x471b1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f860, 8), (unique, 0x10000024, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x471b1c | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (const, 0x83adb1, 8) | — | — |
| stmt_4 | StmtNode | call | 0x471b20 | 2 |
| expr_5 | ExprNode | None (ram, 0x31b350, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | call | 0x471b2c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31f860, 8), (unique, 0x1000002c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x471b2c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002c, 8) (const, 0x85451f, 8) | — | — |
| stmt_10 | StmtNode | call | 0x471b34 | 5 |
| expr_11 | ExprNode | None (ram, 0x31b350, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | return | 0x471b34 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x471b1c | (register, 0x4000, 8) = (ram, 0x31f860, 8)((unique, 0x10000024, 8)) | (register, 0x4000, 8) | (ram, 0x31f860, 8), (unique, 0x10000024, 8) | inferred |
| 1 | 0x471b1c | (unique, 0x10000024, 8) = copy((const, 0x83adb1, 8)) | (unique, 0x10000024, 8) | (const, 0x83adb1, 8) | inferred |
| 2 | 0x471b20 | (ram, 0x31b350, 8)((register, 0x4000, 8)) |  | (ram, 0x31b350, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x471b2c | (register, 0x4000, 8) = (ram, 0x31f860, 8)((unique, 0x1000002c, 8)) | (register, 0x4000, 8) | (ram, 0x31f860, 8), (unique, 0x1000002c, 8) | inferred |
| 4 | 0x471b2c | (unique, 0x1000002c, 8) = copy((const, 0x85451f, 8)) | (unique, 0x1000002c, 8) | (const, 0x85451f, 8) | inferred |
| 5 | 0x471b34 | (ram, 0x31b350, 8)((register, 0x4000, 8)) |  | (ram, 0x31b350, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x471b34 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x471b0c\n0x471b34"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x471b0c | 0x471b34 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x471b0c\n0x471b37"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x471b0c | 0x471b37 | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f860, 8) |
| call_arg | callee: (ram, 0x31b350, 8) |
| call_arg | callee: (ram, 0x31f860, 8) |
| call_arg | callee: (ram, 0x31b350, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UnloadAllTextureDBs["UnloadAllTextureDBs"]
    UnloadAllTextureDBs_caller["UnloadAllTextureDBs"]
    UnloadAllTextureDBs_caller --> UnloadAllTextureDBs
    GetDatabase_callee["GetDatabase"]
    UnloadAllTextureDBs -->|"call"| GetDatabase_callee
    Unregister_callee["Unregister"]
    UnloadAllTextureDBs -->|"call"| Unregister_callee
    GetDatabase_callee["GetDatabase"]
    UnloadAllTextureDBs -->|"call"| GetDatabase_callee
    Unregister_callee["Unregister"]
    UnloadAllTextureDBs -->|"call"| Unregister_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UnloadAllTextureDBs` | `CTouchInterface` | `0x320ed0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDatabase` | `TextureDatabaseRuntime` | `0x31f860` | `0x471b1c` | No | Yes | GetDatabase |
| `Unregister` | `TextureDatabaseRuntime` | `0x31b350` | `0x471b20` | No | Yes | Unregister |
| `GetDatabase` | `TextureDatabaseRuntime` | `0x31f860` | `0x471b2c` | No | Yes | GetDatabase |
| `Unregister` | `TextureDatabaseRuntime` | `0x31b350` | `0x471b34` | No | Yes | Unregister |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941818` | — | — | DATA | No | Yes |
| `0x320edc` | CTouchInterface::UnloadAllTextureDBs | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f2f0` | — | — | INDIRECTION | No | Yes |
| `0x8aa160` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTouchInterface::UnloadAllTextureDBs | CTouchInterface | WRITE | Yes | Yes |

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

