# Function: `Init`

> **Qualified Name:** `CWeather::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f0b1c` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWeather` |
| **Class** | `CWeather` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x7f0b1c` .. `0x7f0bd7` |

## Function Metadata

**Comment:**

weather.cpp:194
DWARF DIE: 12b5c0b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f0b1c
 * Qualified namespace: CWeather
 * Class / struct (namespace): CWeather
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* weather.cpp:194
   DWARF DIE: 12b5c0b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWeather::Init(void)

{
  ForcedWeatherType = -1;
  NewWeatherType = 0;
  OldWeatherType = 0;
  WeatherRegion = 0;
  InterpolationValue = 0.0;
  WeatherTypeInList = 0;
  WhenToPlayLightningSound = 0;
  bScriptsForceRain = false;
  Rain = 0.0;
  Sandstorm = 0.0;
  CurrentRainParticleStrength = 0;
  InTunnelness = 0.0;
  LightningStartX = 0;
  LightningStartY = 0;
  StreamAfterRainTimer = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f0b28` | **COPY** | `(ram, 0xe216f4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 1 | `0x7f0b3c` | **COPY** | `(ram, 0xe216f2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 2 | `0x7f0b48` | **COPY** | `(ram, 0xe216f0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 3 | `0x7f0b54` | **COPY** | `(ram, 0xe216f6, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 4 | `0x7f0b60` | **COPY** | `(ram, 0xe216fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x7f0b6c` | **COPY** | `(ram, 0xe216f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x7f0b78` | **COPY** | `(ram, 0xe21768, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x7f0b84` | **COPY** | `(ram, 0xe217a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x7f0b90` | **COPY** | `(ram, 0xe21720, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x7f0b9c` | **COPY** | `(ram, 0xe21724, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x7f0ba8` | **COPY** | `(ram, 0xe21778, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x7f0bb4` | **COPY** | `(ram, 0xe2171c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x7f0bc0` | **COPY** | `(ram, 0xe21770, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x7f0bcc` | **COPY** | `(ram, 0xe21774, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x7f0bd0` | **COPY** | `(ram, 0x98ee1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x7f0bd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x7f0bd4` | **COPY** | `(ram, 0x98ee1c, 4)` | `(ram, 0x98ee1c, 4)` | Direct copy/assignment of a value |
| 17 | `0x7f0bd4` | **COPY** | `(ram, 0xe216f0, 2)` | `(ram, 0xe216f0, 2)` | Direct copy/assignment of a value |
| 18 | `0x7f0bd4` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 19 | `0x7f0bd4` | **COPY** | `(ram, 0xe216f4, 2)` | `(ram, 0xe216f4, 2)` | Direct copy/assignment of a value |
| 20 | `0x7f0bd4` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |
| 21 | `0x7f0bd4` | **COPY** | `(ram, 0xe216f8, 4)` | `(ram, 0xe216f8, 4)` | Direct copy/assignment of a value |
| 22 | `0x7f0bd4` | **COPY** | `(ram, 0xe216fc, 4)` | `(ram, 0xe216fc, 4)` | Direct copy/assignment of a value |
| 23 | `0x7f0bd4` | **COPY** | `(ram, 0xe2171c, 4)` | `(ram, 0xe2171c, 4)` | Direct copy/assignment of a value |
| 24 | `0x7f0bd4` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 25 | `0x7f0bd4` | **COPY** | `(ram, 0xe21724, 4)` | `(ram, 0xe21724, 4)` | Direct copy/assignment of a value |
| 26 | `0x7f0bd4` | **COPY** | `(ram, 0xe21768, 4)` | `(ram, 0xe21768, 4)` | Direct copy/assignment of a value |
| 27 | `0x7f0bd4` | **COPY** | `(ram, 0xe21770, 4)` | `(ram, 0xe21770, 4)` | Direct copy/assignment of a value |
| 28 | `0x7f0bd4` | **COPY** | `(ram, 0xe21774, 4)` | `(ram, 0xe21774, 4)` | Direct copy/assignment of a value |
| 29 | `0x7f0bd4` | **COPY** | `(ram, 0xe21778, 4)` | `(ram, 0xe21778, 4)` | Direct copy/assignment of a value |
| 30 | `0x7f0bd4` | **COPY** | `(ram, 0xe217a8, 1)` | `(ram, 0xe217a8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f0b1c | — |
| stmt_0 | StmtNode | assignment | 0x7f0b28 | 0 |
| expr_1 | ExprNode | (ram, 0xe216f4, 2) (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f0b3c | 1 |
| expr_3 | ExprNode | (ram, 0xe216f2, 2) (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f0b48 | 2 |
| expr_5 | ExprNode | (ram, 0xe216f0, 2) (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f0b54 | 3 |
| expr_7 | ExprNode | (ram, 0xe216f6, 2) (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f0b60 | 4 |
| expr_9 | ExprNode | (ram, 0xe216fc, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f0b6c | 5 |
| expr_11 | ExprNode | (ram, 0xe216f8, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f0b78 | 6 |
| expr_13 | ExprNode | (ram, 0xe21768, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f0b84 | 7 |
| expr_15 | ExprNode | (ram, 0xe217a8, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f0b90 | 8 |
| expr_17 | ExprNode | (ram, 0xe21720, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f0b9c | 9 |
| expr_19 | ExprNode | (ram, 0xe21724, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f0ba8 | 10 |
| expr_21 | ExprNode | (ram, 0xe21778, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f0bb4 | 11 |
| expr_23 | ExprNode | (ram, 0xe2171c, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f0bc0 | 12 |
| expr_25 | ExprNode | (ram, 0xe21770, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f0bcc | 13 |
| expr_27 | ExprNode | (ram, 0xe21774, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f0bd0 | 14 |
| expr_29 | ExprNode | (ram, 0x98ee1c, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | return | 0x7f0bd4 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f0bd4 | 16 |
| expr_33 | ExprNode | (ram, 0x98ee1c, 4) (ram, 0x98ee1c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f0bd4 | 17 |
| expr_35 | ExprNode | (ram, 0xe216f0, 2) (ram, 0xe216f0, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f0bd4 | 18 |
| expr_37 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f0bd4 | 19 |
| expr_39 | ExprNode | (ram, 0xe216f4, 2) (ram, 0xe216f4, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f0bd4 | 20 |
| expr_41 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f0bd4 | 21 |
| expr_43 | ExprNode | (ram, 0xe216f8, 4) (ram, 0xe216f8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f0bd4 | 22 |
| expr_45 | ExprNode | (ram, 0xe216fc, 4) (ram, 0xe216fc, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f0bd4 | 23 |
| expr_47 | ExprNode | (ram, 0xe2171c, 4) (ram, 0xe2171c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f0bd4 | 24 |
| expr_49 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f0bd4 | 25 |
| expr_51 | ExprNode | (ram, 0xe21724, 4) (ram, 0xe21724, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f0bd4 | 26 |
| expr_53 | ExprNode | (ram, 0xe21768, 4) (ram, 0xe21768, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f0bd4 | 27 |
| expr_55 | ExprNode | (ram, 0xe21770, 4) (ram, 0xe21770, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f0bd4 | 28 |
| expr_57 | ExprNode | (ram, 0xe21774, 4) (ram, 0xe21774, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f0bd4 | 29 |
| expr_59 | ExprNode | (ram, 0xe21778, 4) (ram, 0xe21778, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f0bd4 | 30 |
| expr_61 | ExprNode | (ram, 0xe217a8, 1) (ram, 0xe217a8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f0b28 | (ram, 0xe216f4, 2) = copy((const, 0xffff, 2)) | (ram, 0xe216f4, 2) | (const, 0xffff, 2) | inferred |
| 1 | 0x7f0b3c | (ram, 0xe216f2, 2) = copy((const, 0x0, 2)) | (ram, 0xe216f2, 2) | (const, 0x0, 2) | inferred |
| 2 | 0x7f0b48 | (ram, 0xe216f0, 2) = copy((const, 0x0, 2)) | (ram, 0xe216f0, 2) | (const, 0x0, 2) | inferred |
| 3 | 0x7f0b54 | (ram, 0xe216f6, 2) = copy((const, 0x0, 2)) | (ram, 0xe216f6, 2) | (const, 0x0, 2) | inferred |
| 4 | 0x7f0b60 | (ram, 0xe216fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe216fc, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x7f0b6c | (ram, 0xe216f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe216f8, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x7f0b78 | (ram, 0xe21768, 4) = copy((const, 0x0, 4)) | (ram, 0xe21768, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x7f0b84 | (ram, 0xe217a8, 1) = copy((const, 0x0, 1)) | (ram, 0xe217a8, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x7f0b90 | (ram, 0xe21720, 4) = copy((const, 0x0, 4)) | (ram, 0xe21720, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x7f0b9c | (ram, 0xe21724, 4) = copy((const, 0x0, 4)) | (ram, 0xe21724, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x7f0ba8 | (ram, 0xe21778, 4) = copy((const, 0x0, 4)) | (ram, 0xe21778, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x7f0bb4 | (ram, 0xe2171c, 4) = copy((const, 0x0, 4)) | (ram, 0xe2171c, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x7f0bc0 | (ram, 0xe21770, 4) = copy((const, 0x0, 4)) | (ram, 0xe21770, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x7f0bcc | (ram, 0xe21774, 4) = copy((const, 0x0, 4)) | (ram, 0xe21774, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x7f0bd0 | (ram, 0x98ee1c, 4) = copy((const, 0x0, 4)) | (ram, 0x98ee1c, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x7f0bd4 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x7f0bd4 | (ram, 0x98ee1c, 4) = copy((ram, 0x98ee1c, 4)) | (ram, 0x98ee1c, 4) | (ram, 0x98ee1c, 4) | inferred |
| 17 | 0x7f0bd4 | (ram, 0xe216f0, 2) = copy((ram, 0xe216f0, 2)) | (ram, 0xe216f0, 2) | (ram, 0xe216f0, 2) | inferred |
| 18 | 0x7f0bd4 | (ram, 0xe216f2, 2) = copy((ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2) | inferred |
| 19 | 0x7f0bd4 | (ram, 0xe216f4, 2) = copy((ram, 0xe216f4, 2)) | (ram, 0xe216f4, 2) | (ram, 0xe216f4, 2) | inferred |
| 20 | 0x7f0bd4 | (ram, 0xe216f6, 2) = copy((ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2) | inferred |
| 21 | 0x7f0bd4 | (ram, 0xe216f8, 4) = copy((ram, 0xe216f8, 4)) | (ram, 0xe216f8, 4) | (ram, 0xe216f8, 4) | inferred |
| 22 | 0x7f0bd4 | (ram, 0xe216fc, 4) = copy((ram, 0xe216fc, 4)) | (ram, 0xe216fc, 4) | (ram, 0xe216fc, 4) | inferred |
| 23 | 0x7f0bd4 | (ram, 0xe2171c, 4) = copy((ram, 0xe2171c, 4)) | (ram, 0xe2171c, 4) | (ram, 0xe2171c, 4) | inferred |
| 24 | 0x7f0bd4 | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 25 | 0x7f0bd4 | (ram, 0xe21724, 4) = copy((ram, 0xe21724, 4)) | (ram, 0xe21724, 4) | (ram, 0xe21724, 4) | inferred |
| 26 | 0x7f0bd4 | (ram, 0xe21768, 4) = copy((ram, 0xe21768, 4)) | (ram, 0xe21768, 4) | (ram, 0xe21768, 4) | inferred |
| 27 | 0x7f0bd4 | (ram, 0xe21770, 4) = copy((ram, 0xe21770, 4)) | (ram, 0xe21770, 4) | (ram, 0xe21770, 4) | inferred |
| 28 | 0x7f0bd4 | (ram, 0xe21774, 4) = copy((ram, 0xe21774, 4)) | (ram, 0xe21774, 4) | (ram, 0xe21774, 4) | inferred |
| 29 | 0x7f0bd4 | (ram, 0xe21778, 4) = copy((ram, 0xe21778, 4)) | (ram, 0xe21778, 4) | (ram, 0xe21778, 4) | inferred |
| 30 | 0x7f0bd4 | (ram, 0xe217a8, 1) = copy((ram, 0xe217a8, 1)) | (ram, 0xe217a8, 1) | (ram, 0xe217a8, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f0b1c\n0x7f0bd4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f0b1c | 0x7f0bd4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f0b1c\n0x7f0bd7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f0b1c | 0x7f0bd7 | 47 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CWeather` | `0x327180` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944970` | — | — | DATA | No | Yes |
| `0x32718c` | CWeather::Init | CWeather | COMPUTED_CALL | Yes | Yes |
| `0x886fb0` | — | — | INDIRECTION | No | Yes |
| `0x90d550` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CWeather::Init | CWeather | DATA | Yes | Yes |

## Class Context: `CWeather`

```mermaid
classDiagram
    class CWeather {
        undefined ?
        ForecastWeather()
        ForceWeather()
        Update()
        SetWeatherToAppropriateTypeNow()
        ForceWeatherNow()
    }
    note "No inheritance relations found"
```

