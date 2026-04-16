# Function: `SetTextureStatic`

> **Qualified Name:** `CWidget::SetTextureStatic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4733e0` |
| **Signature** | `void SetTextureStatic(CSprite2d * Sprite, char * pszSprite)` |
| **Return Type** | `void` |
| **Namespace** | `CWidget` |
| **Class** | `CWidget` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x4733e0` .. `0x47341f` |

## Function Metadata

**Comment:**

Widget.cpp:658
DWARF DIE: 30811e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4733e0
 * Qualified namespace: CWidget
 * Class / struct (namespace): CWidget
 * Signature: void SetTextureStatic(CSprite2d * Sprite, char * pszSprite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadTextureDB @ 0x31d350 | CTouchInterface
 * CALLEE: SetTexture @ 0x322010 | CSprite2d
 * CALLEE: UnloadTextureDB @ 0x328ae0 | CTouchInterface
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: CSprite2d * | CSprite2d
 * TYPE: char * | char
 */

/* Widget.cpp:658
   DWARF DIE: 30811e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWidget::SetTextureStatic(CSprite2d *Sprite,char *pszSprite)

{
  TextureDatabaseRuntime *pMobileDB;
  
                    /* Unresolved local var: TextureDatabaseRuntime * pMobileDB@[???] */
  pMobileDB = CTouchInterface::LoadTextureDB();
  CSprite2d::SetTexture(Sprite,pszSprite);
  CTouchInterface::UnloadTextureDB(pMobileDB);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4733f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d350, 8)` | Direct function call |
| 1 | `0x473408` | **CALL** | `` | `(ram, 0x322010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 2 | `0x47341c` | **CALL** | `` | `(ram, 0x328ae0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x47341c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMobileDB | (register, 0x4000, 8) | ? | — | 25 | 47 | 22 |
| Sprite | (register, 0x4000, 8) | ? | — | 30 | 30 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Sprite | CSprite2d * | 1 |
| pszSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4733e0 | — |
| stmt_0 | StmtNode | call | 0x4733f8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31d350, 8) | — | — |
| stmt_2 | StmtNode | call | 0x473408 | 1 |
| expr_3 | ExprNode | None (ram, 0x322010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | call | 0x47341c | 2 |
| expr_5 | ExprNode | None (ram, 0x328ae0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x47341c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4733f8 | (register, 0x4000, 8) = (ram, 0x31d350, 8)() | (register, 0x4000, 8) | (ram, 0x31d350, 8) | inferred |
| 1 | 0x473408 | (ram, 0x322010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x322010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 2 | 0x47341c | (ram, 0x328ae0, 8)((register, 0x4000, 8)) |  | (ram, 0x328ae0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x47341c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4733e0\n0x47341c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4733e0 | 0x47341c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4733e0\n0x47341f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4733e0 | 0x47341f | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Sprite | CSprite2d * |
| parameter | pszSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d350, 8) |
| call_arg | callee: (ram, 0x322010, 8) |
| call_arg | callee: (ram, 0x328ae0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTextureStatic["SetTextureStatic"]
    SetTextureStatic_caller["SetTextureStatic"]
    SetTextureStatic_caller --> SetTextureStatic
    LoadTextureDB_callee["LoadTextureDB"]
    SetTextureStatic -->|"call"| LoadTextureDB_callee
    SetTexture_callee["SetTexture"]
    SetTextureStatic -->|"call"| SetTexture_callee
    UnloadTextureDB_callee["UnloadTextureDB"]
    SetTextureStatic -->|"call"| UnloadTextureDB_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTextureStatic` | `CWidget` | `0x31c140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadTextureDB` | `CTouchInterface` | `0x31d350` | `0x4733f8` | No | Yes | LoadTextureDB |
| `SetTexture` | `CSprite2d` | `0x322010` | `0x473408` | No | Yes | SetTexture |
| `UnloadTextureDB` | `CTouchInterface` | `0x328ae0` | `0x47341c` | No | Yes | UnloadTextureDB |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f150` | — | — | DATA | No | Yes |
| `0x31c14c` | CWidget::SetTextureStatic | CWidget | COMPUTED_CALL | Yes | Yes |
| `0x86f420` | — | — | INDIRECTION | No | Yes |
| `0x8aa5d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWidget::SetTextureStatic | CWidget | WRITE | Yes | Yes |

## Class Context: `CWidget`

```mermaid
classDiagram
    class CWidget {
        _func_int * * _vptr$CWidget
        HIDMapping m_HIDMapping
        CSprite2d m_Sprite
        float m_fOriginX
        float m_fOriginY
        CWidget()
        SetSwipedWidget()
        SetTextureStatic()
        SetTexture()
        Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926bb8`
