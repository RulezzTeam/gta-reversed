# Function: `Shutdown`

> **Qualified Name:** `CWeaponEffects::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x808cb0` |
| **Signature** | `void Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWeaponEffects` |
| **Class** | `CWeaponEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x808cb0` .. `0x808cfb` |

## Function Metadata

**Comment:**

WeaponEffects.cpp:130
DWARF DIE: 1337d5a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x808cb0
 * Qualified namespace: CWeaponEffects
 * Class / struct (namespace): CWeaponEffects
 * Signature: void Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 */

/* WeaponEffects.cpp:130
   DWARF DIE: 1337d5a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWeaponEffects::Shutdown(void)

{
  RwTextureDestroy(gpCrossHairTexFlight[1]);
  gpCrossHairTexFlight[1] = (RwTexture *)0x0;
  RwTextureDestroy(gpCrossHairTexFlight[0]);
  gpCrossHairTexFlight[0] = (RwTexture *)0x0;
  RwTextureDestroy(gpCrossHairTex);
  gpCrossHairTex = (RwTexture *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x808cc8` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xe2b0d8, 8)` | Direct function call |
| 1 | `0x808cc8` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x808cc8` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x808cc8` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x808cd0` | **COPY** | `(ram, 0xe2b0d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x808cd4` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xe2b0d0, 8)` | Direct function call |
| 6 | `0x808cd4` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x808cd4` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x808cd4` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x808ce0` | **COPY** | `(ram, 0xe2b0d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x808ce8` | **CALL** | `` | `(ram, 0x328c80, 8), (ram, 0xe2b0c8, 8)` | Direct function call |
| 11 | `0x808ce8` | **INDIRECT** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x808ce8` | **INDIRECT** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x808ce8` | **INDIRECT** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x808cf0` | **COPY** | `(ram, 0xe2b0c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x808cf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x808cf8` | **COPY** | `(ram, 0xe2b0c8, 8)` | `(ram, 0xe2b0c8, 8)` | Direct copy/assignment of a value |
| 17 | `0x808cf8` | **COPY** | `(ram, 0xe2b0d0, 8)` | `(ram, 0xe2b0d0, 8)` | Direct copy/assignment of a value |
| 18 | `0x808cf8` | **COPY** | `(ram, 0xe2b0d8, 8)` | `(ram, 0xe2b0d8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x808cb0 | — |
| stmt_0 | StmtNode | call | 0x808cc8 | 0 |
| expr_1 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xe2b0d8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x808cc8 | 1 |
| expr_3 | ExprNode | (ram, 0xe2b0c8, 8) (ram, 0xe2b0c8, 8), (const, 0x19, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x808cc8 | 2 |
| expr_5 | ExprNode | (ram, 0xe2b0d0, 8) (ram, 0xe2b0d0, 8), (const, 0x19, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x808cc8 | 3 |
| expr_7 | ExprNode | (ram, 0xe2b0d8, 8) (ram, 0xe2b0d8, 8), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x808cd0 | 4 |
| expr_9 | ExprNode | (ram, 0xe2b0d8, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x808cd4 | 5 |
| expr_11 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xe2b0d0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x808cd4 | 6 |
| expr_13 | ExprNode | (ram, 0xe2b0c8, 8) (ram, 0xe2b0c8, 8), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x808cd4 | 7 |
| expr_15 | ExprNode | (ram, 0xe2b0d0, 8) (ram, 0xe2b0d0, 8), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x808cd4 | 8 |
| expr_17 | ExprNode | (ram, 0xe2b0d8, 8) (ram, 0xe2b0d8, 8), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x808ce0 | 9 |
| expr_19 | ExprNode | (ram, 0xe2b0d0, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x808ce8 | 10 |
| expr_21 | ExprNode | None (ram, 0x328c80, 8), (ram, 0xe2b0c8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x808ce8 | 11 |
| expr_23 | ExprNode | (ram, 0xe2b0c8, 8) (ram, 0xe2b0c8, 8), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x808ce8 | 12 |
| expr_25 | ExprNode | (ram, 0xe2b0d0, 8) (ram, 0xe2b0d0, 8), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x808ce8 | 13 |
| expr_27 | ExprNode | (ram, 0xe2b0d8, 8) (ram, 0xe2b0d8, 8), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x808cf0 | 14 |
| expr_29 | ExprNode | (ram, 0xe2b0c8, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | return | 0x808cf8 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x808cf8 | 16 |
| expr_33 | ExprNode | (ram, 0xe2b0c8, 8) (ram, 0xe2b0c8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x808cf8 | 17 |
| expr_35 | ExprNode | (ram, 0xe2b0d0, 8) (ram, 0xe2b0d0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x808cf8 | 18 |
| expr_37 | ExprNode | (ram, 0xe2b0d8, 8) (ram, 0xe2b0d8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x808cc8 | (ram, 0x328c80, 8)((ram, 0xe2b0d8, 8)) |  | (ram, 0x328c80, 8), (ram, 0xe2b0d8, 8) | inferred |
| 1 | 0x808cc8 | (ram, 0xe2b0c8, 8) = indirect((ram, 0xe2b0c8, 8), (const, 0x19, 4)) | (ram, 0xe2b0c8, 8) | (ram, 0xe2b0c8, 8), (const, 0x19, 4) | inferred |
| 2 | 0x808cc8 | (ram, 0xe2b0d0, 8) = indirect((ram, 0xe2b0d0, 8), (const, 0x19, 4)) | (ram, 0xe2b0d0, 8) | (ram, 0xe2b0d0, 8), (const, 0x19, 4) | inferred |
| 3 | 0x808cc8 | (ram, 0xe2b0d8, 8) = indirect((ram, 0xe2b0d8, 8), (const, 0x19, 4)) | (ram, 0xe2b0d8, 8) | (ram, 0xe2b0d8, 8), (const, 0x19, 4) | inferred |
| 4 | 0x808cd0 | (ram, 0xe2b0d8, 8) = copy((const, 0x0, 8)) | (ram, 0xe2b0d8, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x808cd4 | (ram, 0x328c80, 8)((ram, 0xe2b0d0, 8)) |  | (ram, 0x328c80, 8), (ram, 0xe2b0d0, 8) | inferred |
| 6 | 0x808cd4 | (ram, 0xe2b0c8, 8) = indirect((ram, 0xe2b0c8, 8), (const, 0x20, 4)) | (ram, 0xe2b0c8, 8) | (ram, 0xe2b0c8, 8), (const, 0x20, 4) | inferred |
| 7 | 0x808cd4 | (ram, 0xe2b0d0, 8) = indirect((ram, 0xe2b0d0, 8), (const, 0x20, 4)) | (ram, 0xe2b0d0, 8) | (ram, 0xe2b0d0, 8), (const, 0x20, 4) | inferred |
| 8 | 0x808cd4 | (ram, 0xe2b0d8, 8) = indirect((ram, 0xe2b0d8, 8), (const, 0x20, 4)) | (ram, 0xe2b0d8, 8) | (ram, 0xe2b0d8, 8), (const, 0x20, 4) | inferred |
| 9 | 0x808ce0 | (ram, 0xe2b0d0, 8) = copy((const, 0x0, 8)) | (ram, 0xe2b0d0, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x808ce8 | (ram, 0x328c80, 8)((ram, 0xe2b0c8, 8)) |  | (ram, 0x328c80, 8), (ram, 0xe2b0c8, 8) | inferred |
| 11 | 0x808ce8 | (ram, 0xe2b0c8, 8) = indirect((ram, 0xe2b0c8, 8), (const, 0x2a, 4)) | (ram, 0xe2b0c8, 8) | (ram, 0xe2b0c8, 8), (const, 0x2a, 4) | inferred |
| 12 | 0x808ce8 | (ram, 0xe2b0d0, 8) = indirect((ram, 0xe2b0d0, 8), (const, 0x2a, 4)) | (ram, 0xe2b0d0, 8) | (ram, 0xe2b0d0, 8), (const, 0x2a, 4) | inferred |
| 13 | 0x808ce8 | (ram, 0xe2b0d8, 8) = indirect((ram, 0xe2b0d8, 8), (const, 0x2a, 4)) | (ram, 0xe2b0d8, 8) | (ram, 0xe2b0d8, 8), (const, 0x2a, 4) | inferred |
| 14 | 0x808cf0 | (ram, 0xe2b0c8, 8) = copy((const, 0x0, 8)) | (ram, 0xe2b0c8, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x808cf8 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x808cf8 | (ram, 0xe2b0c8, 8) = copy((ram, 0xe2b0c8, 8)) | (ram, 0xe2b0c8, 8) | (ram, 0xe2b0c8, 8) | inferred |
| 17 | 0x808cf8 | (ram, 0xe2b0d0, 8) = copy((ram, 0xe2b0d0, 8)) | (ram, 0xe2b0d0, 8) | (ram, 0xe2b0d0, 8) | inferred |
| 18 | 0x808cf8 | (ram, 0xe2b0d8, 8) = copy((ram, 0xe2b0d8, 8)) | (ram, 0xe2b0d8, 8) | (ram, 0xe2b0d8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x808cb0\n0x808cf8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x808cb0 | 0x808cf8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x808cb0\n0x808cfb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x808cb0 | 0x808cfb | 19 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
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
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Shutdown -->|"call"| RwTextureDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CWeaponEffects` | `0x31ce50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x808cc8` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x808cd4` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x808ce8` | No | Yes | RwTextureDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f7d8` | — | — | DATA | No | Yes |
| `0x31ce5c` | CWeaponEffects::Shutdown | CWeaponEffects | COMPUTED_CALL | Yes | Yes |
| `0x887c18` | — | — | INDIRECTION | No | Yes |
| `0x910720` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWeaponEffects::Shutdown | CWeaponEffects | WRITE | Yes | Yes |

## Class Context: `CWeaponEffects`

```mermaid
classDiagram
    class CWeaponEffects {
        bool m_bRender
        uint32 clearTargetTimer
        CVector m_vecTargetPos
        uint8 m_red
        uint8 m_green
        Shutdown()
        MarkTarget()
        ClearCrossHair()
        ClearCrossHairImmediately()
        ClearAllCrosshairs()
    }
    note "No inheritance relations found"
```

