# Function: `LoadTextureDB`

> **Qualified Name:** `CTouchInterface::LoadTextureDB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46ed14` |
| **Signature** | `TextureDatabaseRuntime * LoadTextureDB(void)` |
| **Return Type** | `TextureDatabaseRuntime *` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x46ed14` .. `0x46ed43` |

## Function Metadata

**Comment:**

TouchInterface.cpp:2097
DWARF DIE: 2fd6e0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46ed14
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: TextureDatabaseRuntime * LoadTextureDB(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDatabase @ 0x31f860 | TextureDatabaseRuntime
 * CALLEE: Register @ 0x325820 | TextureDatabaseRuntime
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 */

/* TouchInterface.cpp:2097
   DWARF DIE: 2fd6e0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

TextureDatabaseRuntime * CTouchInterface::LoadTextureDB(void)

{
  TextureDatabaseRuntime *toRegister;
  
                    /* Unresolved local var: TextureDatabaseRuntime * pMobileDB@[???] */
  toRegister = TextureDatabaseRuntime::GetDatabase("mobile");
  TextureDatabaseRuntime::Register(toRegister);
  return toRegister;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46ed28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f860, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x46ed28` | **COPY** | `(unique, 0x10000012, 8)` | `(const, 0x83adb1, 8)` | Direct copy/assignment of a value |
| 2 | `0x46ed30` | **CALL** | `` | `(ram, 0x325820, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x46ed38` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 4 | `0x46ed40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| toRegister | (register, 0x4000, 8) | ? | — | 25 | 35 | 10 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| toRegister | TextureDatabaseRuntime * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46ed14 | — |
| stmt_0 | StmtNode | call | 0x46ed28 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f860, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x46ed28 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (const, 0x83adb1, 8) | — | — |
| stmt_4 | StmtNode | call | 0x46ed30 | 2 |
| expr_5 | ExprNode | None (ram, 0x325820, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x46ed38 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | return | 0x46ed40 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46ed28 | (register, 0x4000, 8) = (ram, 0x31f860, 8)((unique, 0x10000012, 8)) | (register, 0x4000, 8) | (ram, 0x31f860, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x46ed28 | (unique, 0x10000012, 8) = copy((const, 0x83adb1, 8)) | (unique, 0x10000012, 8) | (const, 0x83adb1, 8) | inferred |
| 2 | 0x46ed30 | (ram, 0x325820, 8)((register, 0x4000, 8)) |  | (ram, 0x325820, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x46ed38 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 4 | 0x46ed40 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x46ed14\n0x46ed40"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46ed14 | 0x46ed40 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x46ed14\n0x46ed43"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46ed14 | 0x46ed43 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f860, 8) |
| call_arg | callee: (ram, 0x325820, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadTextureDB["LoadTextureDB"]
    LoadTextureDB_caller["LoadTextureDB"]
    LoadTextureDB_caller --> LoadTextureDB
    GetDatabase_callee["GetDatabase"]
    LoadTextureDB -->|"call"| GetDatabase_callee
    Register_callee["Register"]
    LoadTextureDB -->|"call"| Register_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadTextureDB` | `CTouchInterface` | `0x31d350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDatabase` | `TextureDatabaseRuntime` | `0x31f860` | `0x46ed28` | No | Yes | GetDatabase |
| `Register` | `TextureDatabaseRuntime` | `0x325820` | `0x46ed30` | No | Yes | Register |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fa58` | — | — | DATA | No | Yes |
| `0x31d35c` | CTouchInterface::LoadTextureDB | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f170` | — | — | INDIRECTION | No | Yes |
| `0x8a9ac8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTouchInterface::LoadTextureDB | CTouchInterface | WRITE | Yes | Yes |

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

