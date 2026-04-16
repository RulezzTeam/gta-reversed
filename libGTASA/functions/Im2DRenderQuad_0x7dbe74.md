# Function: `Im2DRenderQuad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dbe74` |
| **Signature** | `RwBool Im2DRenderQuad(RwReal x1, RwReal y1, RwReal x2, RwReal y2, RwReal z, RwReal recipCamZ, RwReal uvOffset)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x7dbe74` .. `0x7dbeeb` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:1096
DWARF DIE: 126b6e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dbe74
 * Signature: RwBool Im2DRenderQuad(RwReal x1, RwReal y1, RwReal x2, RwReal y2, RwReal z, RwReal recipCamZ, RwReal uvOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: typedef RwIm2DVertex RwOpenGLVertex | typedef RwIm2DVertex RwOpenGLVertex
 */

/* RealTimeShadow.cpp:1096
   DWARF DIE: 126b6e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool Im2DRenderQuad(RwReal x1,RwReal y1,RwReal x2,RwReal y2,RwReal z,RwReal recipCamZ,
                     RwReal uvOffset)

{
  RwIm2DVertex local_80;
  RwReal local_64;
  RwReal RStack_60;
  RwReal local_5c;
  RwReal RStack_58;
  uint local_54;
  RwReal local_50;
  float fStack_4c;
  RwReal local_48;
  RwReal RStack_44;
  RwReal local_40;
  RwReal RStack_3c;
  uint local_38;
  float local_34;
  RwReal RStack_30;
  RwReal local_2c;
  RwReal RStack_28;
  RwReal local_24;
  RwReal RStack_20;
  uint local_1c;
  float local_18;
  float fStack_14;
  
                    /* Unresolved local var: RwIm2DVertex[4] vx@[DW_OP_breg31(sp): 0] */
  fStack_4c = uvOffset + 1.0;
  local_80.r = 0xff;
  local_80.g = 0xff;
  local_80.b = 0xff;
  local_80.a = 0xff;
  local_54 = 0xffffffff;
  local_38 = 0xffffffff;
  local_1c = 0xffffffff;
  local_80.x = x1;
  local_80.y = y1;
  local_80.z = z;
  local_80.rhw = recipCamZ;
  local_80.s = uvOffset;
  local_80.t = uvOffset;
  local_64 = x1;
  RStack_60 = y2;
  local_5c = z;
  RStack_58 = recipCamZ;
  local_50 = uvOffset;
  local_48 = x2;
  RStack_44 = y1;
  local_40 = z;
  RStack_3c = recipCamZ;
  local_34 = fStack_4c;
  RStack_30 = uvOffset;
  local_2c = x2;
  RStack_28 = y2;
  local_24 = z;
  RStack_20 = recipCamZ;
  local_18 = fStack_4c;
  fStack_14 = fStack_4c;
  RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRISTRIP,&local_80,4);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dbe74` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7dbe90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 2 | `0x7dbea4` | **PIECE** | `(stack, 0xffffffffffffff92, 2)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff92, 1)` | Concatenate two values into a larger one |
| 3 | `0x7dbea4` | **PIECE** | `(stack, 0xffffffffffffff91, 3)` | `(stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff91, 1)` | Concatenate two values into a larger one |
| 4 | `0x7dbea4` | **PIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff91, 3), (stack, 0xffffffffffffff90, 1)` | Concatenate two values into a larger one |
| 5 | `0x7dbea4` | **COPY** | `(stack, 0xffffffffffffff90, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 6 | `0x7dbea4` | **COPY** | `(stack, 0xffffffffffffff91, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 7 | `0x7dbea4` | **COPY** | `(stack, 0xffffffffffffff92, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 8 | `0x7dbea4` | **COPY** | `(stack, 0xffffffffffffff93, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 9 | `0x7dbeb0` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 10 | `0x7dbec0` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 11 | `0x7dbed0` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 12 | `0x7dbed8` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x4, 4), (register, 0x8, 8), (const, 0x4, 4)` | Direct function call |
| 13 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000019, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000001d, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000021, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000025, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000029, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000002d, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000031, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000035, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000039, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000003d, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000041, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5000, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000045, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000049, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000004d, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000051, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000055, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000059, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000005d, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000061, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000065, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000069, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000006d, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7dbed8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000071, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7dbed8` | **COPY** | `(unique, 0x10000019, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 42 | `0x7dbed8` | **COPY** | `(unique, 0x1000001d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 43 | `0x7dbed8` | **COPY** | `(unique, 0x10000021, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 44 | `0x7dbed8` | **COPY** | `(unique, 0x10000025, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 45 | `0x7dbed8` | **COPY** | `(unique, 0x10000029, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 46 | `0x7dbed8` | **COPY** | `(unique, 0x1000002d, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 47 | `0x7dbed8` | **COPY** | `(unique, 0x10000031, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 48 | `0x7dbed8` | **COPY** | `(unique, 0x10000035, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 49 | `0x7dbed8` | **COPY** | `(unique, 0x10000039, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 50 | `0x7dbed8` | **COPY** | `(unique, 0x1000003d, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 51 | `0x7dbed8` | **COPY** | `(unique, 0x10000041, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 52 | `0x7dbed8` | **COPY** | `(unique, 0x10000045, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 53 | `0x7dbed8` | **COPY** | `(unique, 0x10000049, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 54 | `0x7dbed8` | **COPY** | `(unique, 0x1000004d, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 55 | `0x7dbed8` | **COPY** | `(unique, 0x10000051, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 56 | `0x7dbed8` | **COPY** | `(unique, 0x10000055, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 57 | `0x7dbed8` | **COPY** | `(unique, 0x10000059, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 58 | `0x7dbed8` | **COPY** | `(unique, 0x1000005d, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 59 | `0x7dbed8` | **COPY** | `(unique, 0x10000061, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 60 | `0x7dbed8` | **COPY** | `(unique, 0x10000065, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 61 | `0x7dbed8` | **COPY** | `(unique, 0x10000069, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 62 | `0x7dbed8` | **COPY** | `(unique, 0x1000006d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 63 | `0x7dbed8` | **COPY** | `(unique, 0x10000071, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 64 | `0x7dbee8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 65 | `0x7dbee8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RStack_44 | (unique, 0x10000049, 4) | ? | — | 151 | 186 | 35 |
| RStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 151 | 151 | 0 |
| local_64 | (unique, 0x10000031, 4) | ? | — | 143 | 180 | 37 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 143 | 143 | 0 |
| local_5c | (unique, 0x10000039, 4) | ? | — | 145 | 182 | 37 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 145 | 145 | 0 |
| RStack_3c | (unique, 0x10000051, 4) | ? | — | 153 | 188 | 35 |
| RStack_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 153 | 153 | 0 |
| local_48 | (unique, 0x10000045, 4) | ? | — | 150 | 185 | 35 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 150 | 150 | 0 |
| local_40 | (unique, 0x1000004d, 4) | ? | — | 152 | 187 | 35 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 152 | 152 | 0 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 51 | 147 | 96 |
| local_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 147 | 147 | 0 |
| RStack_30 | (unique, 0x10000059, 4) | ? | — | 156 | 190 | 34 |
| RStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 156 | 156 | 0 |
| local_50 | (unique, 0x10000041, 4) | ? | — | 148 | 184 | 36 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 148 | 148 | 0 |
| local_2c | (unique, 0x1000005d, 4) | ? | — | 157 | 191 | 34 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 157 | 157 | 0 |
| RStack_28 | (unique, 0x10000061, 4) | ? | — | 158 | 192 | 34 |
| RStack_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 158 | 158 | 0 |
| local_24 | (unique, 0x10000065, 4) | ? | — | 159 | 193 | 34 |
| local_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 159 | 159 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 65 | 154 | 89 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 154 | 154 | 0 |
| RStack_20 | (unique, 0x10000069, 4) | ? | — | 160 | 194 | 34 |
| RStack_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 160 | 160 | 0 |
| local_34 | (unique, 0x10000055, 4) | ? | — | 155 | 189 | 34 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 155 | 155 | 0 |
| fStack_14 | (unique, 0x10000071, 4) | ? | — | 163 | 196 | 33 |
| fStack_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 163 | 163 | 0 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 79 | 161 | 82 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 161 | 161 | 0 |
| local_18 | (unique, 0x1000006d, 4) | ? | — | 162 | 195 | 33 |
| local_18 | (stack, 0xffffffffffffffe8, 4) | ? | — | 162 | 162 | 0 |
| x1 | (register, 0x5000, 4) | ? | — | 174 | 180 | 6 |
| RStack_60 | (unique, 0x10000035, 4) | ? | — | 144 | 181 | 37 |
| RStack_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 144 | 144 | 0 |
| x2 | (register, 0x5040, 4) | ? | — | 185 | 191 | 6 |
| RStack_58 | (unique, 0x1000003d, 4) | ? | — | 146 | 183 | 37 |
| RStack_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 146 | 146 | 0 |
| y1 | (register, 0x5020, 4) | ? | — | 175 | 186 | 11 |
| fStack_4c | (register, 0x5000, 4) | ? | — | 28 | 196 | 168 |
| fStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 149 | 149 | 0 |
| z | (register, 0x5080, 4) | ? | — | 176 | 193 | 17 |
| y2 | (register, 0x5060, 4) | ? | — | 181 | 192 | 11 |
| uvOffset | (register, 0x50c0, 4) | ? | — | 28 | 190 | 162 |
| recipCamZ | (register, 0x50a0, 4) | ? | — | 177 | 194 | 17 |
| local_80 | (unique, 0x10000019, 4) | ? | — | 136 | 174 | 38 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 136 | 136 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x1 | typedef RwReal float | 1 |
| x2 | typedef RwReal float | 1 |
| y1 | typedef RwReal float | 1 |
| z | typedef RwReal float | 1 |
| y2 | typedef RwReal float | 1 |
| uvOffset | typedef RwReal float | 1 |
| recipCamZ | typedef RwReal float | 1 |

### SSA Def-Use Graph

Nodes: 51 | Edges: 90

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dbe74 | — |
| stmt_0 | StmtNode | assignment | 0x7dbe74 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7dbe90 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (const, 0x3f800000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7dbea4 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff92, 2) (stack, 0xffffffffffffff93, 1), (stack, 0xffff... | — | — |
| stmt_6 | StmtNode | assignment | 0x7dbea4 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff91, 3) (stack, 0xffffffffffffff92, 2), (stack, 0xffff... | — | — |
| stmt_8 | StmtNode | assignment | 0x7dbea4 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff91, 3), (stack, 0xffff... | — | — |
| stmt_10 | StmtNode | assignment | 0x7dbea4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff90, 1) (const, 0xff, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7dbea4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff91, 1) (const, 0xff, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7dbea4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff92, 1) (const, 0xff, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7dbea4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff93, 1) (const, 0xff, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7dbeb0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffac, 4) (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7dbec0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7dbed0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffe4, 4) (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | call | 0x7dbed8 | 12 |
| expr_25 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x4, 4), (register, 0x8, 8), (const, 0x4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7dbed8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x10000019, 4), (const, 0x55, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7dbed8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x1000001d, 4), (const, 0x55, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7dbed8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x10000021, 4), (const, 0x55, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7dbed8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x10000025, 4), (const, 0x55, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7dbed8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x55, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7dbed8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x10000029, 4), (const, 0x55, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7dbed8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x1000002d, 4), (const, 0x55, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7dbed8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x10000031, 4), (const, 0x55, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7dbed8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x10000035, 4), (const, 0x55, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7dbed8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x10000039, 4), (const, 0x55, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7dbed8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x1000003d, 4), (const, 0x55, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7dbed8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x55, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7dbed8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x10000041, 4), (const, 0x55, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7dbed8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5000, 4), (const, 0x55, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7dbed8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x10000045, 4), (const, 0x55, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7dbed8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x10000049, 4), (const, 0x55, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7dbed8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x1000004d, 4), (const, 0x55, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7dbed8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x10000051, 4), (const, 0x55, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7dbed8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x55, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7dbed8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffcc, 4) (unique, 0x10000055, 4), (const, 0x55, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7dbed8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffd0, 4) (unique, 0x10000059, 4), (const, 0x55, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7dbed8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffd4, 4) (unique, 0x1000005d, 4), (const, 0x55, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7dbed8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x10000061, 4), (const, 0x55, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7dbed8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffdc, 4) (unique, 0x10000065, 4), (const, 0x55, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7dbed8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffe0, 4) (unique, 0x10000069, 4), (const, 0x55, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7dbed8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (const, 0x55, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7dbed8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffe8, 4) (unique, 0x1000006d, 4), (const, 0x55, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7dbed8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffec, 4) (unique, 0x10000071, 4), (const, 0x55, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7dbed8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000019, 4) (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7dbed8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000001d, 4) (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7dbed8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000021, 4) (register, 0x5080, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7dbed8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000025, 4) (register, 0x50a0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7dbed8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000029, 4) (register, 0x50c0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7dbed8 | 46 |
| expr_93 | ExprNode | (unique, 0x1000002d, 4) (register, 0x50c0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7dbed8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000031, 4) (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7dbed8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000035, 4) (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7dbed8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000039, 4) (register, 0x5080, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7dbed8 | 50 |
| expr_101 | ExprNode | (unique, 0x1000003d, 4) (register, 0x50a0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7dbed8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000041, 4) (register, 0x50c0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7dbed8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000045, 4) (register, 0x5040, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7dbed8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000049, 4) (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7dbed8 | 54 |
| expr_109 | ExprNode | (unique, 0x1000004d, 4) (register, 0x5080, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7dbed8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000051, 4) (register, 0x50a0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7dbed8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000055, 4) (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7dbed8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000059, 4) (register, 0x50c0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7dbed8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000005d, 4) (register, 0x5040, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7dbed8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000061, 4) (register, 0x5060, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7dbed8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000065, 4) (register, 0x5080, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7dbed8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000069, 4) (register, 0x50a0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7dbed8 | 62 |
| expr_125 | ExprNode | (unique, 0x1000006d, 4) (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7dbed8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000071, 4) (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | return | 0x7dbee8 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7dbee8 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dbe74 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x7dbe90 | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (const, 0x3f800000, 4) | inferred |
| 2 | 0x7dbea4 | (stack, 0xffffffffffffff92, 2) = piece((stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 2) | (stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff92, 1) | inferred |
| 3 | 0x7dbea4 | (stack, 0xffffffffffffff91, 3) = piece((stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 3) | (stack, 0xffffffffffffff92, 2), (stack, 0xffffffffffffff91, 1) | inferred |
| 4 | 0x7dbea4 | (stack, 0xffffffffffffff90, 4) = piece((stack, 0xffffffffffffff91, 3), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff91, 3), (stack, 0xffffffffffffff90, 1) | inferred |
| 5 | 0x7dbea4 | (stack, 0xffffffffffffff90, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff90, 1) | (const, 0xff, 1) | inferred |
| 6 | 0x7dbea4 | (stack, 0xffffffffffffff91, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff91, 1) | (const, 0xff, 1) | inferred |
| 7 | 0x7dbea4 | (stack, 0xffffffffffffff92, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff92, 1) | (const, 0xff, 1) | inferred |
| 8 | 0x7dbea4 | (stack, 0xffffffffffffff93, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff93, 1) | (const, 0xff, 1) | inferred |
| 9 | 0x7dbeb0 | (stack, 0xffffffffffffffac, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffac, 4) | (const, 0xffffffff, 4) | inferred |
| 10 | 0x7dbec0 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0xffffffff, 4) | inferred |
| 11 | 0x7dbed0 | (stack, 0xffffffffffffffe4, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffe4, 4) | (const, 0xffffffff, 4) | inferred |
| 12 | 0x7dbed8 | (ram, 0x31ad10, 8)((const, 0x4, 4), (register, 0x8, 8), (const, 0x4, 4)) |  | (ram, 0x31ad10, 8), (const, 0x4, 4), (register, 0x8, 8), (const, 0x... | inferred |
| 13 | 0x7dbed8 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x10000019, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x10000019, 4), (const, 0x55, 4) | inferred |
| 14 | 0x7dbed8 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x1000001d, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x1000001d, 4), (const, 0x55, 4) | inferred |
| 15 | 0x7dbed8 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x10000021, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10000021, 4), (const, 0x55, 4) | inferred |
| 16 | 0x7dbed8 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x10000025, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x10000025, 4), (const, 0x55, 4) | inferred |
| 17 | 0x7dbed8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x55, 4) | inferred |
| 18 | 0x7dbed8 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x10000029, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000029, 4), (const, 0x55, 4) | inferred |
| 19 | 0x7dbed8 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x1000002d, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x1000002d, 4), (const, 0x55, 4) | inferred |
| 20 | 0x7dbed8 | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x10000031, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x10000031, 4), (const, 0x55, 4) | inferred |
| 21 | 0x7dbed8 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x10000035, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x10000035, 4), (const, 0x55, 4) | inferred |
| 22 | 0x7dbed8 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x10000039, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x10000039, 4), (const, 0x55, 4) | inferred |
| 23 | 0x7dbed8 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x1000003d, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x1000003d, 4), (const, 0x55, 4) | inferred |
| 24 | 0x7dbed8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x55, 4) | inferred |
| 25 | 0x7dbed8 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x10000041, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x10000041, 4), (const, 0x55, 4) | inferred |
| 26 | 0x7dbed8 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5000, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5000, 4), (const, 0x55, 4) | inferred |
| 27 | 0x7dbed8 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x10000045, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000045, 4), (const, 0x55, 4) | inferred |
| 28 | 0x7dbed8 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x10000049, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x10000049, 4), (const, 0x55, 4) | inferred |
| 29 | 0x7dbed8 | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x1000004d, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x1000004d, 4), (const, 0x55, 4) | inferred |
| 30 | 0x7dbed8 | (stack, 0xffffffffffffffc4, 4) = indirect((unique, 0x10000051, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x10000051, 4), (const, 0x55, 4) | inferred |
| 31 | 0x7dbed8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x55, 4) | inferred |
| 32 | 0x7dbed8 | (stack, 0xffffffffffffffcc, 4) = indirect((unique, 0x10000055, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffcc, 4) | (unique, 0x10000055, 4), (const, 0x55, 4) | inferred |
| 33 | 0x7dbed8 | (stack, 0xffffffffffffffd0, 4) = indirect((unique, 0x10000059, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffd0, 4) | (unique, 0x10000059, 4), (const, 0x55, 4) | inferred |
| 34 | 0x7dbed8 | (stack, 0xffffffffffffffd4, 4) = indirect((unique, 0x1000005d, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffd4, 4) | (unique, 0x1000005d, 4), (const, 0x55, 4) | inferred |
| 35 | 0x7dbed8 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x10000061, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x10000061, 4), (const, 0x55, 4) | inferred |
| 36 | 0x7dbed8 | (stack, 0xffffffffffffffdc, 4) = indirect((unique, 0x10000065, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffdc, 4) | (unique, 0x10000065, 4), (const, 0x55, 4) | inferred |
| 37 | 0x7dbed8 | (stack, 0xffffffffffffffe0, 4) = indirect((unique, 0x10000069, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffe0, 4) | (unique, 0x10000069, 4), (const, 0x55, 4) | inferred |
| 38 | 0x7dbed8 | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0x55, 4) | inferred |
| 39 | 0x7dbed8 | (stack, 0xffffffffffffffe8, 4) = indirect((unique, 0x1000006d, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffe8, 4) | (unique, 0x1000006d, 4), (const, 0x55, 4) | inferred |
| 40 | 0x7dbed8 | (stack, 0xffffffffffffffec, 4) = indirect((unique, 0x10000071, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffec, 4) | (unique, 0x10000071, 4), (const, 0x55, 4) | inferred |
| 41 | 0x7dbed8 | (unique, 0x10000019, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000019, 4) | (register, 0x5000, 4) | inferred |
| 42 | 0x7dbed8 | (unique, 0x1000001d, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000001d, 4) | (register, 0x5020, 4) | inferred |
| 43 | 0x7dbed8 | (unique, 0x10000021, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000021, 4) | (register, 0x5080, 4) | inferred |
| 44 | 0x7dbed8 | (unique, 0x10000025, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000025, 4) | (register, 0x50a0, 4) | inferred |
| 45 | 0x7dbed8 | (unique, 0x10000029, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000029, 4) | (register, 0x50c0, 4) | inferred |
| 46 | 0x7dbed8 | (unique, 0x1000002d, 4) = copy((register, 0x50c0, 4)) | (unique, 0x1000002d, 4) | (register, 0x50c0, 4) | inferred |
| 47 | 0x7dbed8 | (unique, 0x10000031, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000031, 4) | (register, 0x5000, 4) | inferred |
| 48 | 0x7dbed8 | (unique, 0x10000035, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000035, 4) | (register, 0x5060, 4) | inferred |
| 49 | 0x7dbed8 | (unique, 0x10000039, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000039, 4) | (register, 0x5080, 4) | inferred |
| 50 | 0x7dbed8 | (unique, 0x1000003d, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000003d, 4) | (register, 0x50a0, 4) | inferred |
| 51 | 0x7dbed8 | (unique, 0x10000041, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000041, 4) | (register, 0x50c0, 4) | inferred |
| 52 | 0x7dbed8 | (unique, 0x10000045, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000045, 4) | (register, 0x5040, 4) | inferred |
| 53 | 0x7dbed8 | (unique, 0x10000049, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000049, 4) | (register, 0x5020, 4) | inferred |
| 54 | 0x7dbed8 | (unique, 0x1000004d, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000004d, 4) | (register, 0x5080, 4) | inferred |
| 55 | 0x7dbed8 | (unique, 0x10000051, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000051, 4) | (register, 0x50a0, 4) | inferred |
| 56 | 0x7dbed8 | (unique, 0x10000055, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000055, 4) | (register, 0x5000, 4) | inferred |
| 57 | 0x7dbed8 | (unique, 0x10000059, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000059, 4) | (register, 0x50c0, 4) | inferred |
| 58 | 0x7dbed8 | (unique, 0x1000005d, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000005d, 4) | (register, 0x5040, 4) | inferred |
| 59 | 0x7dbed8 | (unique, 0x10000061, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000061, 4) | (register, 0x5060, 4) | inferred |
| 60 | 0x7dbed8 | (unique, 0x10000065, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000065, 4) | (register, 0x5080, 4) | inferred |
| 61 | 0x7dbed8 | (unique, 0x10000069, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000069, 4) | (register, 0x50a0, 4) | inferred |
| 62 | 0x7dbed8 | (unique, 0x1000006d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000006d, 4) | (register, 0x5000, 4) | inferred |
| 63 | 0x7dbed8 | (unique, 0x10000071, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000071, 4) | (register, 0x5000, 4) | inferred |
| 64 | 0x7dbee8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 65 | 0x7dbee8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -28 | local_1c | undefined4 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7dbe74\n0x7dbee8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dbe74 | 0x7dbee8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7dbe74\n0x7dbeeb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dbe74 | 0x7dbeeb | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x1 | typedef RwReal float |
| parameter | x2 | typedef RwReal float |
| parameter | y1 | typedef RwReal float |
| parameter | z | typedef RwReal float |
| parameter | y2 | typedef RwReal float |
| parameter | uvOffset | typedef RwReal float |
| parameter | recipCamZ | typedef RwReal float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ad10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Im2DRenderQuad["Im2DRenderQuad"]
    Im2DRenderQuad_caller["Im2DRenderQuad"]
    Im2DRenderQuad_caller --> Im2DRenderQuad
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    Im2DRenderQuad -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Im2DRenderQuad` | `—` | `0x330230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x7dbed8` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9491c8` | — | — | DATA | No | Yes |
| `0x33023c` | Im2DRenderQuad | — | COMPUTED_CALL | Yes | Yes |
| `0x8868e0` | — | — | INDIRECTION | No | Yes |
| `0x90b4c8` | — | — | DATA | No | Yes |
