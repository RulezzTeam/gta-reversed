# Function: `Shutdown`

> **Qualified Name:** `CSkidmarks::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e2ebc` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CSkidmarks` |
| **Class** | `CSkidmarks` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x7e2ebc` .. `0x7e2ee3` |

## Function Metadata

**Comment:**

skidmarks.cpp:157
DWARF DIE: 12844ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e2ebc
 * Qualified namespace: CSkidmarks
 * Class / struct (namespace): CSkidmarks
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 */

/* skidmarks.cpp:157
   DWARF DIE: 12844ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CSkidmarks::Shutdown(void)

{
  RwTextureDestroy(gpSkidTex);
  gpSkidTex = (RwTexture *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e2ed0` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xdfa428, 8)` | Direct function call |
| 1 | `0x7e2ed0` | **INDIRECT** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7e2ed8` | **COPY** | `(ram, 0xdfa428, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x7e2ee0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x7e2ee0` | **COPY** | `(ram, 0xdfa428, 8)` | `(ram, 0xdfa428, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e2ebc | — |
| stmt_0 | StmtNode | call | 0x7e2ed0 | 0 |
| expr_1 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xdfa428, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e2ed0 | 1 |
| expr_3 | ExprNode | (ram, 0xdfa428, 8) (ram, 0xdfa428, 8), (const, 0x14, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e2ed8 | 2 |
| expr_5 | ExprNode | (ram, 0xdfa428, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | return | 0x7e2ee0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e2ee0 | 4 |
| expr_9 | ExprNode | (ram, 0xdfa428, 8) (ram, 0xdfa428, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e2ed0 | (ram, 0x328c80, 8)((ram, 0xdfa428, 8)) |  | (ram, 0x328c80, 8), (ram, 0xdfa428, 8) | inferred |
| 1 | 0x7e2ed0 | (ram, 0xdfa428, 8) = indirect((ram, 0xdfa428, 8), (const, 0x14, 4)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8), (const, 0x14, 4) | inferred |
| 2 | 0x7e2ed8 | (ram, 0xdfa428, 8) = copy((const, 0x0, 8)) | (ram, 0xdfa428, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x7e2ee0 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x7e2ee0 | (ram, 0xdfa428, 8) = copy((ram, 0xdfa428, 8)) | (ram, 0xdfa428, 8) | (ram, 0xdfa428, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e2ebc\n0x7e2ee0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e2ebc | 0x7e2ee0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7e2ebc\n0x7e2ee3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e2ebc | 0x7e2ee3 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328c80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CSkidmarks` | `0x31c4f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7e2ed0` | No | Yes | RwTextureDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f328` | — | — | DATA | No | Yes |
| `0x31c4fc` | CSkidmarks::Shutdown | CSkidmarks | COMPUTED_CALL | Yes | Yes |
| `0x886ae8` | — | — | INDIRECTION | No | Yes |
| `0x90bee8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CSkidmarks::Shutdown | CSkidmarks | WRITE | Yes | Yes |

## Class Context: `CSkidmarks`

```mermaid
classDiagram
    class CSkidmarks {
        undefined ?
        Render()
        Shutdown()
        RegisterOne()
        Update()
        Init()
    }
    note "No inheritance relations found"
```

