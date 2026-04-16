# Function: `LoadAllTextureDBs`

> **Qualified Name:** `CTouchInterface::LoadAllTextureDBs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x471ae0` |
| **Signature** | `void LoadAllTextureDBs(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x471ae0` .. `0x471b0b` |

## Function Metadata

**Comment:**

TouchInterface.cpp:2120
DWARF DIE: 300b09
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x471ae0
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void LoadAllTextureDBs(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDatabase @ 0x31f860 | TextureDatabaseRuntime
 * CALLEE: Register @ 0x325820 | TextureDatabaseRuntime
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 */

/* TouchInterface.cpp:2120
   DWARF DIE: 300b09
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTouchInterface::LoadAllTextureDBs(void)

{
  TextureDatabaseRuntime *pTVar1;
  
                    /* Unresolved local var: TextureDatabaseRuntime * pMobileDB@[???]
                       Unresolved local var: TextureDatabaseRuntime * pTXDDB@[???] */
  pTVar1 = TextureDatabaseRuntime::GetDatabase("mobile");
  TextureDatabaseRuntime::Register(pTVar1);
  pTVar1 = TextureDatabaseRuntime::GetDatabase("txd");
  TextureDatabaseRuntime::Register(pTVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x471af0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f860, 8), (unique, 0x10000024, 8)` | Direct function call |
| 1 | `0x471af0` | **COPY** | `(unique, 0x10000024, 8)` | `(const, 0x83adb1, 8)` | Direct copy/assignment of a value |
| 2 | `0x471af4` | **CALL** | `` | `(ram, 0x325820, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x471b00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f860, 8), (unique, 0x1000002c, 8)` | Direct function call |
| 4 | `0x471b00` | **COPY** | `(unique, 0x1000002c, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 5 | `0x471b08` | **CALL** | `` | `(ram, 0x325820, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x471b08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x471ae0 | — |
| stmt_0 | StmtNode | call | 0x471af0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f860, 8), (unique, 0x10000024, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x471af0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (const, 0x83adb1, 8) | — | — |
| stmt_4 | StmtNode | call | 0x471af4 | 2 |
| expr_5 | ExprNode | None (ram, 0x325820, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | call | 0x471b00 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31f860, 8), (unique, 0x1000002c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x471b00 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002c, 8) (const, 0x85451f, 8) | — | — |
| stmt_10 | StmtNode | call | 0x471b08 | 5 |
| expr_11 | ExprNode | None (ram, 0x325820, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | return | 0x471b08 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x471af0 | (register, 0x4000, 8) = (ram, 0x31f860, 8)((unique, 0x10000024, 8)) | (register, 0x4000, 8) | (ram, 0x31f860, 8), (unique, 0x10000024, 8) | inferred |
| 1 | 0x471af0 | (unique, 0x10000024, 8) = copy((const, 0x83adb1, 8)) | (unique, 0x10000024, 8) | (const, 0x83adb1, 8) | inferred |
| 2 | 0x471af4 | (ram, 0x325820, 8)((register, 0x4000, 8)) |  | (ram, 0x325820, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x471b00 | (register, 0x4000, 8) = (ram, 0x31f860, 8)((unique, 0x1000002c, 8)) | (register, 0x4000, 8) | (ram, 0x31f860, 8), (unique, 0x1000002c, 8) | inferred |
| 4 | 0x471b00 | (unique, 0x1000002c, 8) = copy((const, 0x85451f, 8)) | (unique, 0x1000002c, 8) | (const, 0x85451f, 8) | inferred |
| 5 | 0x471b08 | (ram, 0x325820, 8)((register, 0x4000, 8)) |  | (ram, 0x325820, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x471b08 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x471ae0\n0x471b08"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x471ae0 | 0x471b08 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x471ae0\n0x471b0b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x471ae0 | 0x471b0b | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f860, 8) |
| call_arg | callee: (ram, 0x325820, 8) |
| call_arg | callee: (ram, 0x31f860, 8) |
| call_arg | callee: (ram, 0x325820, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadAllTextureDBs["LoadAllTextureDBs"]
    LoadAllTextureDBs_caller["LoadAllTextureDBs"]
    LoadAllTextureDBs_caller --> LoadAllTextureDBs
    GetDatabase_callee["GetDatabase"]
    LoadAllTextureDBs -->|"call"| GetDatabase_callee
    Register_callee["Register"]
    LoadAllTextureDBs -->|"call"| Register_callee
    GetDatabase_callee["GetDatabase"]
    LoadAllTextureDBs -->|"call"| GetDatabase_callee
    Register_callee["Register"]
    LoadAllTextureDBs -->|"call"| Register_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadAllTextureDBs` | `CTouchInterface` | `0x3229b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDatabase` | `TextureDatabaseRuntime` | `0x31f860` | `0x471af0` | No | Yes | GetDatabase |
| `Register` | `TextureDatabaseRuntime` | `0x325820` | `0x471af4` | No | Yes | Register |
| `GetDatabase` | `TextureDatabaseRuntime` | `0x31f860` | `0x471b00` | No | Yes | GetDatabase |
| `Register` | `TextureDatabaseRuntime` | `0x325820` | `0x471b08` | No | Yes | Register |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942588` | — | — | DATA | No | Yes |
| `0x3229bc` | CTouchInterface::LoadAllTextureDBs | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f2e8` | — | — | INDIRECTION | No | Yes |
| `0x8aa140` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTouchInterface::LoadAllTextureDBs | CTouchInterface | WRITE | Yes | Yes |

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

