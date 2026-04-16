# Function: `ResetLineTestOptions`

> **Qualified Name:** `CWorld::ResetLineTestOptions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x606e28` |
| **Signature** | `void ResetLineTestOptions(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x606e28` .. `0x606e67` |

## Function Metadata

**Comment:**

World.cpp:116
DWARF DIE: acbd95
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x606e28
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void ResetLineTestOptions(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* World.cpp:116
   DWARF DIE: acbd95
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWorld::ResetLineTestOptions(void)

{
  bIncludeDeadPeds = '\0';
  bIncludeCarTyres = '\0';
  bIncludeBikers = '\0';
  pIgnoreEntity = (CEntity *)0x0;
  fWeaponSpreadRate = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x606e50` | **COPY** | `(ram, 0xcdcaeb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x606e54` | **COPY** | `(ram, 0xcdcaec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x606e58` | **COPY** | `(ram, 0xcdcaed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x606e5c` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x606e60` | **COPY** | `(ram, 0xcdcb00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x606e64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x606e64` | **COPY** | `(ram, 0xcdcaeb, 1)` | `(ram, 0xcdcaeb, 1)` | Direct copy/assignment of a value |
| 7 | `0x606e64` | **COPY** | `(ram, 0xcdcaec, 1)` | `(ram, 0xcdcaec, 1)` | Direct copy/assignment of a value |
| 8 | `0x606e64` | **COPY** | `(ram, 0xcdcaed, 1)` | `(ram, 0xcdcaed, 1)` | Direct copy/assignment of a value |
| 9 | `0x606e64` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 10 | `0x606e64` | **COPY** | `(ram, 0xcdcb00, 4)` | `(ram, 0xcdcb00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x606e28 | — |
| stmt_0 | StmtNode | assignment | 0x606e50 | 0 |
| expr_1 | ExprNode | (ram, 0xcdcaeb, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x606e54 | 1 |
| expr_3 | ExprNode | (ram, 0xcdcaec, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x606e58 | 2 |
| expr_5 | ExprNode | (ram, 0xcdcaed, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x606e5c | 3 |
| expr_7 | ExprNode | (ram, 0xcdcaf8, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x606e60 | 4 |
| expr_9 | ExprNode | (ram, 0xcdcb00, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | return | 0x606e64 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x606e64 | 6 |
| expr_13 | ExprNode | (ram, 0xcdcaeb, 1) (ram, 0xcdcaeb, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x606e64 | 7 |
| expr_15 | ExprNode | (ram, 0xcdcaec, 1) (ram, 0xcdcaec, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x606e64 | 8 |
| expr_17 | ExprNode | (ram, 0xcdcaed, 1) (ram, 0xcdcaed, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x606e64 | 9 |
| expr_19 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x606e64 | 10 |
| expr_21 | ExprNode | (ram, 0xcdcb00, 4) (ram, 0xcdcb00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x606e50 | (ram, 0xcdcaeb, 1) = copy((const, 0x0, 1)) | (ram, 0xcdcaeb, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x606e54 | (ram, 0xcdcaec, 1) = copy((const, 0x0, 1)) | (ram, 0xcdcaec, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x606e58 | (ram, 0xcdcaed, 1) = copy((const, 0x0, 1)) | (ram, 0xcdcaed, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x606e5c | (ram, 0xcdcaf8, 8) = copy((const, 0x0, 8)) | (ram, 0xcdcaf8, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x606e60 | (ram, 0xcdcb00, 4) = copy((const, 0x0, 4)) | (ram, 0xcdcb00, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x606e64 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x606e64 | (ram, 0xcdcaeb, 1) = copy((ram, 0xcdcaeb, 1)) | (ram, 0xcdcaeb, 1) | (ram, 0xcdcaeb, 1) | inferred |
| 7 | 0x606e64 | (ram, 0xcdcaec, 1) = copy((ram, 0xcdcaec, 1)) | (ram, 0xcdcaec, 1) | (ram, 0xcdcaec, 1) | inferred |
| 8 | 0x606e64 | (ram, 0xcdcaed, 1) = copy((ram, 0xcdcaed, 1)) | (ram, 0xcdcaed, 1) | (ram, 0xcdcaed, 1) | inferred |
| 9 | 0x606e64 | (ram, 0xcdcaf8, 8) = copy((ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 10 | 0x606e64 | (ram, 0xcdcb00, 4) = copy((ram, 0xcdcb00, 4)) | (ram, 0xcdcb00, 4) | (ram, 0xcdcb00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x606e28\n0x606e64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x606e28 | 0x606e64 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x606e28\n0x606e67"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x606e28 | 0x606e67 | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetLineTestOptions["ResetLineTestOptions"]
    ResetLineTestOptions_caller["ResetLineTestOptions"]
    ResetLineTestOptions_caller --> ResetLineTestOptions
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResetLineTestOptions` | `CWorld` | `0x32dd70` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947f68` | — | — | DATA | No | Yes |
| `0x32dd7c` | CWorld::ResetLineTestOptions | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879b98` | — | — | INDIRECTION | No | Yes |
| `0x8d4fe8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CWorld::ResetLineTestOptions | CWorld | DATA | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

