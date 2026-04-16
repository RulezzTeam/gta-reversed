# Function: `GetValue`

> **Qualified Name:** `FxInfoNoise_c::GetValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53af0c` |
| **Signature** | `void GetValue(FxInfoNoise_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)` |
| **Return Type** | `void` |
| **Namespace** | `FxInfoNoise_c` |
| **Class** | `FxInfoNoise_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x53af0c` .. `0x53b093` |

## Function Metadata

**Comment:**

fxInfo.cpp:951
DWARF DIE: 7762b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetValue(FxInfoNoise_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53af0c
 * Qualified namespace: FxInfoNoise_c
 * Class / struct (namespace): FxInfoNoise_c
 * Signature: void GetValue(FxInfoNoise_c * this, float st, float pt, float dt, float len, bool8 useConst, void * settings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetVal @ 0x324c30 | FxInterpInfo32_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: RwV3dNormalize @ 0x32e070 | (global)
 * CALLEE: RwV3dLength @ 0x32ce20 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: FxInfoNoise_c * | FxInfoNoise_c
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float[16] | float[16
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: RwV3d * | RwV3d
 * TYPE: void * | void
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* fxInfo.cpp:951
   DWARF DIE: 7762b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetValue(FxInfoNoise_c * this, float st, float pt, float dt, float
   len, bool8 useConst, void * settings) */

void __thiscall
FxInfoNoise_c::GetValue
          (FxInfoNoise_c *this,float st,float pt,float dt,float len,bool8 useConst,void *settings)

{
  RwV3d *in;
  int iVar1;
  float t;
  RwReal RVar2;
  RwReal RVar3;
  RwV3d local_90;
  float local_80 [16];
  
                    /* Unresolved local var: float[16] values@[DW_OP_breg31(sp): +16]
                       Unresolved local var: float time@[???]
                       Unresolved local var: RwV3d randomVec@[???]
                       Unresolved local var: float origLen@[???] */
  t = st / len;
  if ((this->super_FxInfo_c).m_timeModeParticle != '\0') {
    t = pt;
  }
  FxInterpInfo32_c::GetVal(&this->m_interpInfo,local_80,t);
  iVar1 = rand();
  local_90.x = (float)(iVar1 % 10000) * 0.0002 + -1.0;
  iVar1 = rand();
  local_90.y = (float)(iVar1 % 10000) * 0.0002 + -1.0;
  iVar1 = rand();
  local_90.z = (float)(iVar1 % 10000) * 0.0002 + -1.0;
  RwV3dNormalize(&local_90,&local_90);
  in = (RwV3d *)((long)settings + 0xc);
  local_80[0] = local_80[0] * dt;
  local_90.x = local_90.x * local_80[0];
  local_90.y = local_80[0] * local_90.y;
  local_90.z = local_90.z * local_80[0];
  RVar2 = RwV3dLength(in);
  *(float *)((long)settings + 0xc) = *(float *)((long)settings + 0xc) + local_90.x;
  *(float *)((long)settings + 0x10) = *(float *)((long)settings + 0x10) + local_90.y;
  *(float *)((long)settings + 0x14) = *(float *)((long)settings + 0x14) + local_90.z;
  RVar3 = RwV3dLength(in);
  if (0.0 < RVar3) {
    RwV3dNormalize(in,in);
  }
  *(float *)((long)settings + 0xc) = RVar2 * *(float *)((long)settings + 0xc);
  *(float *)((long)settings + 0x10) = RVar2 * *(float *)((long)settings + 0x10);
  *(float *)((long)settings + 0x14) = RVar2 * *(float *)((long)settings + 0x14);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53af0c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x53af0c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53af28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x53af28` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53af28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f5, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53af2c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 6 | `0x53af30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x53af34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53af38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x53af3c` | **CBRANCH** | `` | `(ram, 0x53af40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x53af3c` | **COPY** | `(unique, 0x1000011d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 11 | `0x53af3c` | **COPY** | `(unique, 0x10000121, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 12 | `0x53af40` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000011d, 4), (unique, 0x10000121, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x53af48` | **CALL** | `` | `(ram, 0x324c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 14 | `0x53af48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x53af4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 16 | `0x53af4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x53af74` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 18 | `0x53af78` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 19 | `0x53af80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| 20 | `0x53af80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 21 | `0x53af88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 22 | `0x53af88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x53af88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x53af9c` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 25 | `0x53afa0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 26 | `0x53afa4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| 27 | `0x53afa4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 28 | `0x53afac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 29 | `0x53afac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x53afac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x53afac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x53afc0` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 33 | `0x53afc4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 34 | `0x53afc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| 35 | `0x53afc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 36 | `0x53afd8` | **CALL** | `` | `(ram, 0x32e070, 8), (register, 0x8, 8), (register, 0x8, 8)` | Direct function call |
| 37 | `0x53afd8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x53afd8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x53afd8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x53afd8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x53afe4` | **INT_ADD** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000125, 8), (const, 0xc, 8)` | Integer addition |
| 42 | `0x53afe4` | **CAST** | `(unique, 0x10000125, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 43 | `0x53afe4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000012d, 8)` | Type cast without changing bit representation |
| 44 | `0x53afec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 45 | `0x53aff0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 46 | `0x53affc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 47 | `0x53b008` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 48 | `0x53b010` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32ce20, 8), (unique, 0x23700, 8)` | Direct function call |
| 49 | `0x53b010` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5020, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x53b010` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5020, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x53b010` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x53b01c` | **INT_ADD** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000135, 8), (const, 0xc, 8)` | Integer addition |
| 53 | `0x53b01c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 54 | `0x53b01c` | **INT_ADD** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000145, 8), (const, 0x10, 8)` | Integer addition |
| 55 | `0x53b01c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 56 | `0x53b01c` | **CAST** | `(unique, 0x10000135, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 57 | `0x53b01c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000013d, 8)` | Type cast without changing bit representation |
| 58 | `0x53b01c` | **CAST** | `(unique, 0x10000145, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 59 | `0x53b01c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000014d, 8)` | Type cast without changing bit representation |
| 60 | `0x53b024` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point addition |
| 61 | `0x53b028` | **INT_ADD** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000155, 8), (const, 0xc, 8)` | Integer addition |
| 62 | `0x53b028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 63 | `0x53b028` | **CAST** | `(unique, 0x10000155, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 64 | `0x53b028` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000015d, 8)` | Type cast without changing bit representation |
| 65 | `0x53b030` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point addition |
| 66 | `0x53b034` | **INT_ADD** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000165, 8), (const, 0x10, 8)` | Integer addition |
| 67 | `0x53b034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 68 | `0x53b034` | **CAST** | `(unique, 0x10000165, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 69 | `0x53b034` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000016d, 8)` | Type cast without changing bit representation |
| 70 | `0x53b038` | **INT_ADD** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000175, 8), (const, 0x14, 8)` | Integer addition |
| 71 | `0x53b038` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x53b038` | **CAST** | `(unique, 0x10000175, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 73 | `0x53b038` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000017d, 8)` | Type cast without changing bit representation |
| 74 | `0x53b03c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point addition |
| 75 | `0x53b040` | **INT_ADD** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000185, 8), (const, 0x14, 8)` | Integer addition |
| 76 | `0x53b040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 77 | `0x53b040` | **CAST** | `(unique, 0x10000185, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 78 | `0x53b040` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000018d, 8)` | Type cast without changing bit representation |
| 79 | `0x53b044` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32ce20, 8), (unique, 0x23700, 8)` | Direct function call |
| 80 | `0x53b044` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x53b044` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x53b044` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x53b04c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 84 | `0x53b04c` | **CBRANCH** | `` | `(ram, 0x53b05c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 85 | `0x53b058` | **CALL** | `` | `(ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 86 | `0x53b058` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x53b058` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x53b058` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x53b05c` | **INT_ADD** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000195, 8), (const, 0xc, 8)` | Integer addition |
| 90 | `0x53b05c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 91 | `0x53b05c` | **INT_ADD** | `(unique, 0x100001ad, 8)` | `(unique, 0x100001a5, 8), (const, 0x10, 8)` | Integer addition |
| 92 | `0x53b05c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 93 | `0x53b05c` | **CAST** | `(unique, 0x10000195, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 94 | `0x53b05c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000019d, 8)` | Type cast without changing bit representation |
| 95 | `0x53b05c` | **CAST** | `(unique, 0x100001a5, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 96 | `0x53b05c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001ad, 8)` | Type cast without changing bit representation |
| 97 | `0x53b060` | **INT_ADD** | `(unique, 0x100001bd, 8)` | `(unique, 0x100001b5, 8), (const, 0x14, 8)` | Integer addition |
| 98 | `0x53b060` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x53b060` | **CAST** | `(unique, 0x100001b5, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 100 | `0x53b060` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001bd, 8)` | Type cast without changing bit representation |
| 101 | `0x53b064` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 102 | `0x53b068` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 103 | `0x53b06c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 104 | `0x53b070` | **INT_ADD** | `(unique, 0x100001cd, 8)` | `(unique, 0x100001c5, 8), (const, 0xc, 8)` | Integer addition |
| 105 | `0x53b070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 106 | `0x53b070` | **INT_ADD** | `(unique, 0x100001dd, 8)` | `(unique, 0x100001d5, 8), (const, 0x10, 8)` | Integer addition |
| 107 | `0x53b070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 108 | `0x53b070` | **CAST** | `(unique, 0x100001c5, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 109 | `0x53b070` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001cd, 8)` | Type cast without changing bit representation |
| 110 | `0x53b070` | **CAST** | `(unique, 0x100001d5, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 111 | `0x53b070` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x100001dd, 8)` | Type cast without changing bit representation |
| 112 | `0x53b074` | **INT_ADD** | `(unique, 0x100001ed, 8)` | `(unique, 0x100001e5, 8), (const, 0x14, 8)` | Integer addition |
| 113 | `0x53b074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 114 | `0x53b074` | **CAST** | `(unique, 0x100001e5, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 115 | `0x53b074` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001ed, 8)` | Type cast without changing bit representation |
| 116 | `0x53b090` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_DIV | Floating-point division |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SREM | Signed integer remainder / modulo |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| t | (unique, 0x1000011d, 4) | ? | — | 602 | 1020 | 418 |
| t | (unique, 0x10000121, 4) | ? | — | 602 | 1021 | 419 |
| t | (register, 0x5000, 4) | ? | — | 77 | 602 | 525 |
| iVar1 | (register, 0x4000, 4) | ? | — | 79 | 105 | 26 |
| iVar1 | (register, 0x4000, 4) | ? | — | 122 | 136 | 14 |
| iVar1 | (register, 0x4000, 4) | ? | — | 148 | 162 | 14 |
| this | (register, 0x4000, 8) | ? | — | 1015 | 1017 | 2 |
| RVar3 | (register, 0x5000, 4) | ? | — | 299 | 314 | 15 |
| RVar2 | (register, 0x5000, 4) | ? | — | 236 | 348 | 112 |
| local_80 | (register, 0x5000, 4) | ? | — | 197 | 228 | 31 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 915 | 915 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 915 | 916 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 916 | 917 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 917 | 918 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 918 | 919 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 197 | 919 | 722 |
| local_90 | (register, 0x5000, 4) | ? | — | 118 | 890 | 772 |
| local_90 | (register, 0x5020, 4) | ? | — | 202 | 893 | 691 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 890 | 891 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 891 | 892 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 202 | 892 | 690 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 259 | 894 | 635 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 894 | 895 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 895 | 895 | 0 |
| in | (unique, 0x23700, 8) | ? | — | 236 | 1023 | 787 |
| pt | (register, 0x5020, 4) | ? | — | 1021 | 1021 | 0 |
| st | (register, 0x5000, 4) | ? | — | 31 | 31 | 0 |
| len | (register, 0x5060, 4) | ? | — | 31 | 31 | 0 |
| dt | (register, 0x5040, 4) | ? | — | 197 | 197 | 0 |
| settings | (register, 0x4010, 8) | ? | — | 1022 | 1046 | 24 |
| useConst | (register, 0x4008, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInfoNoise_c * | 1 |
| pt | float | 1 |
| st | float | 1 |
| len | float | 1 |
| dt | float | 1 |
| settings | void * | 1 |
| useConst | typedef bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| t | (register, 0x5000, 4) | 0x53af40 | CALL@0x53af48 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 73

## Decompiler AST

Nodes: 240 | Edges: 239

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53af0c | — |
| block_1 | BlockNode | B1 | 0x53af3c | — |
| block_2 | BlockNode | B2 | 0x53af40 | — |
| block_3 | BlockNode | B3 | 0x53b050 | — |
| block_4 | BlockNode | B4 | 0x53b05c | — |
| stmt_0 | StmtNode | assignment | 0x53af0c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53af0c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | load | 0x53af28 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53af28 | 3 |
| expr_7 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53af28 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f5, 8), (const, 0xa, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53af2c | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x53af30 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53af34 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53af38 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x53af3c | 9 |
| expr_19 | ExprNode | None (ram, 0x53af40, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x53af3c | 10 |
| expr_21 | ExprNode | (unique, 0x1000011d, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x53af3c | 11 |
| expr_23 | ExprNode | (unique, 0x10000121, 4) (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x53af40 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (unique, 0x1000011d, 4), (unique, 0x10000121, 4) | — | — |
| stmt_26 | StmtNode | call | 0x53af48 | 13 |
| expr_27 | ExprNode | None (ram, 0x324c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_28 | StmtNode | assignment | 0x53af48 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x4d, 4) | — | — |
| stmt_30 | StmtNode | call | 0x53af4c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x53af4c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x4f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x53af74 | 17 |
| expr_35 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x53af78 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (unique, 0x55700, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x53af80 | 19 |
| expr_39 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3951b717, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x53af80 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_42 | StmtNode | call | 0x53af88 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53af88 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (const, 0x7a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x53af88 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x7a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x53af9c | 24 |
| expr_49 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x53afa0 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (unique, 0x55700, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x53afa4 | 26 |
| expr_53 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3951b717, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x53afa4 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_56 | StmtNode | call | 0x53afac | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x53afac | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x94, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x53afac | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5000, 4), (const, 0x94, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x53afac | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x94, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x53afc0 | 32 |
| expr_65 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x53afc4 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (unique, 0x55700, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x53afc8 | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3951b717, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x53afc8 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_72 | StmtNode | call | 0x53afd8 | 36 |
| expr_73 | ExprNode | None (ram, 0x32e070, 8), (register, 0x8, 8), (register, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x53afd8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xb0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x53afd8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xb0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x53afd8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5000, 4), (const, 0xb0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x53afd8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xb0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x53afe4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000125, 8), (const, 0xc, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x53afe4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000125, 8) (register, 0x4010, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x53afe4 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000012d, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x53afec | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff80, 4), (register, 0x5040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x53aff0 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff70, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x53affc | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x53b008 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff78, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | call | 0x53b010 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (ram, 0x32ce20, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x53b010 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5020, 4), (const, 0xec, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x53b010 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5020, 4), (const, 0xec, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x53b010 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5000, 4), (const, 0xec, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x53b01c | 52 |
| expr_105 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000135, 8), (const, 0xc, 8) | — | — |
| stmt_106 | StmtNode | load | 0x53b01c | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x53b01c | 54 |
| expr_109 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000145, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | load | 0x53b01c | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x53b01c | 56 |
| expr_113 | ExprNode | (unique, 0x10000135, 8) (register, 0x4010, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x53b01c | 57 |
| expr_115 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000013d, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x53b01c | 58 |
| expr_117 | ExprNode | (unique, 0x10000145, 8) (register, 0x4010, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x53b01c | 59 |
| expr_119 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000014d, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x53b024 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x53b028 | 61 |
| expr_123 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000155, 8), (const, 0xc, 8) | — | — |
| stmt_124 | StmtNode | store | 0x53b028 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x53b028 | 63 |
| expr_127 | ExprNode | (unique, 0x10000155, 8) (register, 0x4010, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x53b028 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015d, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x53b030 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x53b034 | 66 |
| expr_133 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000165, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | store | 0x53b034 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x53b034 | 68 |
| expr_137 | ExprNode | (unique, 0x10000165, 8) (register, 0x4010, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x53b034 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016d, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x53b038 | 70 |
| expr_141 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000175, 8), (const, 0x14, 8) | — | — |
| stmt_142 | StmtNode | load | 0x53b038 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x53b038 | 72 |
| expr_145 | ExprNode | (unique, 0x10000175, 8) (register, 0x4010, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x53b038 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017d, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x53b03c | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x53b040 | 75 |
| expr_151 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000185, 8), (const, 0x14, 8) | — | — |
| stmt_152 | StmtNode | store | 0x53b040 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x53b040 | 77 |
| expr_155 | ExprNode | (unique, 0x10000185, 8) (register, 0x4010, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x53b040 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018d, 8) | — | — |
| stmt_158 | StmtNode | call | 0x53b044 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (ram, 0x32ce20, 8), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x53b044 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x12b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x53b044 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x12b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x53b044 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x12b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x53b04c | 83 |
| expr_167 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x53b04c | 84 |
| expr_169 | ExprNode | None (ram, 0x53b05c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_170 | StmtNode | call | 0x53b058 | 85 |
| expr_171 | ExprNode | None (ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x53b058 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x13f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x53b058 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x13f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x53b058 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x13f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x53b05c | 89 |
| expr_179 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000195, 8), (const, 0xc, 8) | — | — |
| stmt_180 | StmtNode | load | 0x53b05c | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x53b05c | 91 |
| expr_183 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100001a5, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | load | 0x53b05c | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x53b05c | 93 |
| expr_187 | ExprNode | (unique, 0x10000195, 8) (register, 0x4010, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x53b05c | 94 |
| expr_189 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000019d, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x53b05c | 95 |
| expr_191 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4010, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x53b05c | 96 |
| expr_193 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001ad, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x53b060 | 97 |
| expr_195 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100001b5, 8), (const, 0x14, 8) | — | — |
| stmt_196 | StmtNode | load | 0x53b060 | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x53b060 | 99 |
| expr_199 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4010, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x53b060 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bd, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x53b064 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x53b068 | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x53b06c | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x53b070 | 104 |
| expr_209 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100001c5, 8), (const, 0xc, 8) | — | — |
| stmt_210 | StmtNode | store | 0x53b070 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x53b070 | 106 |
| expr_213 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x100001d5, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | store | 0x53b070 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x53b070 | 108 |
| expr_217 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4010, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x53b070 | 109 |
| expr_219 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001cd, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x53b070 | 110 |
| expr_221 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4010, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x53b070 | 111 |
| expr_223 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001dd, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x53b074 | 112 |
| expr_225 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100001e5, 8), (const, 0x14, 8) | — | — |
| stmt_226 | StmtNode | store | 0x53b074 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x53b074 | 114 |
| expr_229 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4010, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x53b074 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ed, 8) | — | — |
| stmt_232 | StmtNode | return | 0x53b090 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53af0c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x53af0c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x53af28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x53af28 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x53af28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f5, 8), (const, 0xa, 8) | inferred |
| 5 | 0x53af2c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 6 | 0x53af30 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x53af34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 8 | 0x53af38 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x53af3c | if ((register, 0x108, 1)) goto (ram, 0x53af40, 1) |  | (ram, 0x53af40, 1), (register, 0x108, 1) | inferred |
| 10 | 0x53af3c | (unique, 0x1000011d, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000011d, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x53af3c | (unique, 0x10000121, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000121, 4) | (register, 0x5020, 4) | inferred |
| 12 | 0x53af40 | (register, 0x5000, 4) = phi((unique, 0x1000011d, 4), (unique, 0x10000121, 4)) | (register, 0x5000, 4) | (unique, 0x1000011d, 4), (unique, 0x10000121, 4) | inferred |
| 13 | 0x53af48 | (ram, 0x324c30, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x5000, 4)) |  | (ram, 0x324c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 14 | 0x53af48 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x4d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x4d, 4) | inferred |
| 15 | 0x53af4c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 16 | 0x53af4c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x4f, 4) | inferred |
| 17 | 0x53af74 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 18 | 0x53af78 | (register, 0x5000, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5000, 4) | (unique, 0x55700, 4) | inferred |
| 19 | 0x53af80 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3951b717, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3951b717, 4) | inferred |
| 20 | 0x53af80 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 21 | 0x53af88 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 22 | 0x53af88 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x7a, 4) | inferred |
| 23 | 0x53af88 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x7a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x7a, 4) | inferred |
| 24 | 0x53af9c | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 25 | 0x53afa0 | (register, 0x5000, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5000, 4) | (unique, 0x55700, 4) | inferred |
| 26 | 0x53afa4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3951b717, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3951b717, 4) | inferred |
| 27 | 0x53afa4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 28 | 0x53afac | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 29 | 0x53afac | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x94, 4) | inferred |
| 30 | 0x53afac | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5000, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5000, 4), (const, 0x94, 4) | inferred |
| 31 | 0x53afac | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x94, 4) | inferred |
| 32 | 0x53afc0 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 33 | 0x53afc4 | (register, 0x5000, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5000, 4) | (unique, 0x55700, 4) | inferred |
| 34 | 0x53afc8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3951b717, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3951b717, 4) | inferred |
| 35 | 0x53afc8 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 36 | 0x53afd8 | (ram, 0x32e070, 8)((register, 0x8, 8), (register, 0x8, 8)) |  | (ram, 0x32e070, 8), (register, 0x8, 8), (register, 0x8, 8) | inferred |
| 37 | 0x53afd8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xb0, 4) | inferred |
| 38 | 0x53afd8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xb0, 4) | inferred |
| 39 | 0x53afd8 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0xb0, 4) | inferred |
| 40 | 0x53afd8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xb0, 4) | inferred |
| 41 | 0x53afe4 | (unique, 0x1000012d, 8) = (unique, 0x10000125, 8) + (const, 0xc, 8) | (unique, 0x1000012d, 8) | (unique, 0x10000125, 8), (const, 0xc, 8) | exact |
| 42 | 0x53afe4 | (unique, 0x10000125, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000125, 8) | (register, 0x4010, 8) | inferred |
| 43 | 0x53afe4 | (unique, 0x23700, 8) = cast((unique, 0x1000012d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000012d, 8) | inferred |
| 44 | 0x53afec | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff80, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5040, 4) | inferred |
| 45 | 0x53aff0 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff70, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff70, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x53affc | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 47 | 0x53b008 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff78, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff78, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x53b010 | (register, 0x5000, 4) = (ram, 0x32ce20, 8)((unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x32ce20, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x53b010 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5020, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5020, 4), (const, 0xec, 4) | inferred |
| 50 | 0x53b010 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5020, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5020, 4), (const, 0xec, 4) | inferred |
| 51 | 0x53b010 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0xec, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0xec, 4) | inferred |
| 52 | 0x53b01c | (unique, 0x1000013d, 8) = (unique, 0x10000135, 8) + (const, 0xc, 8) | (unique, 0x1000013d, 8) | (unique, 0x10000135, 8), (const, 0xc, 8) | exact |
| 53 | 0x53b01c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 54 | 0x53b01c | (unique, 0x1000014d, 8) = (unique, 0x10000145, 8) + (const, 0x10, 8) | (unique, 0x1000014d, 8) | (unique, 0x10000145, 8), (const, 0x10, 8) | exact |
| 55 | 0x53b01c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 56 | 0x53b01c | (unique, 0x10000135, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000135, 8) | (register, 0x4010, 8) | inferred |
| 57 | 0x53b01c | (unique, 0xef00, 8) = cast((unique, 0x1000013d, 8)) | (unique, 0xef00, 8) | (unique, 0x1000013d, 8) | inferred |
| 58 | 0x53b01c | (unique, 0x10000145, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000145, 8) | (register, 0x4010, 8) | inferred |
| 59 | 0x53b01c | (unique, 0x1a2300, 8) = cast((unique, 0x1000014d, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000014d, 8) | inferred |
| 60 | 0x53b024 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (stack, 0xffffffffffffff70, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 61 | 0x53b028 | (unique, 0x1000015d, 8) = (unique, 0x10000155, 8) + (const, 0xc, 8) | (unique, 0x1000015d, 8) | (unique, 0x10000155, 8), (const, 0xc, 8) | exact |
| 62 | 0x53b028 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 63 | 0x53b028 | (unique, 0x10000155, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000155, 8) | (register, 0x4010, 8) | inferred |
| 64 | 0x53b028 | (unique, 0xc000, 8) = cast((unique, 0x1000015d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015d, 8) | inferred |
| 65 | 0x53b030 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 66 | 0x53b034 | (unique, 0x1000016d, 8) = (unique, 0x10000165, 8) + (const, 0x10, 8) | (unique, 0x1000016d, 8) | (unique, 0x10000165, 8), (const, 0x10, 8) | exact |
| 67 | 0x53b034 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 68 | 0x53b034 | (unique, 0x10000165, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000165, 8) | (register, 0x4010, 8) | inferred |
| 69 | 0x53b034 | (unique, 0xc000, 8) = cast((unique, 0x1000016d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016d, 8) | inferred |
| 70 | 0x53b038 | (unique, 0x1000017d, 8) = (unique, 0x10000175, 8) + (const, 0x14, 8) | (unique, 0x1000017d, 8) | (unique, 0x10000175, 8), (const, 0x14, 8) | exact |
| 71 | 0x53b038 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x53b038 | (unique, 0x10000175, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000175, 8) | (register, 0x4010, 8) | inferred |
| 73 | 0x53b038 | (unique, 0xc000, 8) = cast((unique, 0x1000017d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017d, 8) | inferred |
| 74 | 0x53b03c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (stack, 0xffffffffffffff78, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 75 | 0x53b040 | (unique, 0x1000018d, 8) = (unique, 0x10000185, 8) + (const, 0x14, 8) | (unique, 0x1000018d, 8) | (unique, 0x10000185, 8), (const, 0x14, 8) | exact |
| 76 | 0x53b040 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 77 | 0x53b040 | (unique, 0x10000185, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000185, 8) | (register, 0x4010, 8) | inferred |
| 78 | 0x53b040 | (unique, 0xc000, 8) = cast((unique, 0x1000018d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018d, 8) | inferred |
| 79 | 0x53b044 | (register, 0x5000, 4) = (ram, 0x32ce20, 8)((unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x32ce20, 8), (unique, 0x23700, 8) | inferred |
| 80 | 0x53b044 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x12b, 4) | inferred |
| 81 | 0x53b044 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x12b, 4) | inferred |
| 82 | 0x53b044 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x12b, 4) | inferred |
| 83 | 0x53b04c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x53b04c | if ((unique, 0x2b00, 1)) goto (ram, 0x53b05c, 1) |  | (ram, 0x53b05c, 1), (unique, 0x2b00, 1) | inferred |
| 85 | 0x53b058 | (ram, 0x32e070, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 86 | 0x53b058 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x13f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x13f, 4) | inferred |
| 87 | 0x53b058 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x13f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x13f, 4) | inferred |
| 88 | 0x53b058 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x13f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x13f, 4) | inferred |
| 89 | 0x53b05c | (unique, 0x1000019d, 8) = (unique, 0x10000195, 8) + (const, 0xc, 8) | (unique, 0x1000019d, 8) | (unique, 0x10000195, 8), (const, 0xc, 8) | exact |
| 90 | 0x53b05c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 91 | 0x53b05c | (unique, 0x100001ad, 8) = (unique, 0x100001a5, 8) + (const, 0x10, 8) | (unique, 0x100001ad, 8) | (unique, 0x100001a5, 8), (const, 0x10, 8) | exact |
| 92 | 0x53b05c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 93 | 0x53b05c | (unique, 0x10000195, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000195, 8) | (register, 0x4010, 8) | inferred |
| 94 | 0x53b05c | (unique, 0xef00, 8) = cast((unique, 0x1000019d, 8)) | (unique, 0xef00, 8) | (unique, 0x1000019d, 8) | inferred |
| 95 | 0x53b05c | (unique, 0x100001a5, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001a5, 8) | (register, 0x4010, 8) | inferred |
| 96 | 0x53b05c | (unique, 0x1a2300, 8) = cast((unique, 0x100001ad, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001ad, 8) | inferred |
| 97 | 0x53b060 | (unique, 0x100001bd, 8) = (unique, 0x100001b5, 8) + (const, 0x14, 8) | (unique, 0x100001bd, 8) | (unique, 0x100001b5, 8), (const, 0x14, 8) | exact |
| 98 | 0x53b060 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x53b060 | (unique, 0x100001b5, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001b5, 8) | (register, 0x4010, 8) | inferred |
| 100 | 0x53b060 | (unique, 0xc000, 8) = cast((unique, 0x100001bd, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bd, 8) | inferred |
| 101 | 0x53b064 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x53b068 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 103 | 0x53b06c | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 104 | 0x53b070 | (unique, 0x100001cd, 8) = (unique, 0x100001c5, 8) + (const, 0xc, 8) | (unique, 0x100001cd, 8) | (unique, 0x100001c5, 8), (const, 0xc, 8) | exact |
| 105 | 0x53b070 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 106 | 0x53b070 | (unique, 0x100001dd, 8) = (unique, 0x100001d5, 8) + (const, 0x10, 8) | (unique, 0x100001dd, 8) | (unique, 0x100001d5, 8), (const, 0x10, 8) | exact |
| 107 | 0x53b070 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 108 | 0x53b070 | (unique, 0x100001c5, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001c5, 8) | (register, 0x4010, 8) | inferred |
| 109 | 0x53b070 | (unique, 0xef00, 8) = cast((unique, 0x100001cd, 8)) | (unique, 0xef00, 8) | (unique, 0x100001cd, 8) | inferred |
| 110 | 0x53b070 | (unique, 0x100001d5, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001d5, 8) | (register, 0x4010, 8) | inferred |
| 111 | 0x53b070 | (unique, 0x282500, 8) = cast((unique, 0x100001dd, 8)) | (unique, 0x282500, 8) | (unique, 0x100001dd, 8) | inferred |
| 112 | 0x53b074 | (unique, 0x100001ed, 8) = (unique, 0x100001e5, 8) + (const, 0x14, 8) | (unique, 0x100001ed, 8) | (unique, 0x100001e5, 8), (const, 0x14, 8) | exact |
| 113 | 0x53b074 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 114 | 0x53b074 | (unique, 0x100001e5, 8) = cast((register, 0x4010, 8)) | (unique, 0x100001e5, 8) | (register, 0x4010, 8) | inferred |
| 115 | 0x53b074 | (unique, 0xc000, 8) = cast((unique, 0x100001ed, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ed, 8) | inferred |
| 116 | 0x53b090 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x53af0c\n0x53af3c"]
    BB1["Block 1\n0x53af3c\n0x53af3c"]
    BB2["Block 2\n0x53af40\n0x53b04c"]
    BB3["Block 3\n0x53b050\n0x53b058"]
    BB4["Block 4\n0x53b05c\n0x53b090"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53af0c | 0x53af3c | 0 | 2 |
| 1 | 0x53af3c | 0x53af3c | 1 | 1 |
| 2 | 0x53af40 | 0x53b04c | 2 | 2 |
| 3 | 0x53b050 | 0x53b058 | 1 | 1 |
| 4 | 0x53b05c | 0x53b090 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x53af0c\n0x53b04f"]
    BB1["Block 1\n0x53b050\n0x53b05b"]
    BB2["Block 2\n0x53b05c\n0x53b093"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53af0c | 0x53b04f | 81 |
| 1 | 0x53b050 | 0x53b05b | 3 |
| 2 | 0x53b05c | 0x53b093 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInfoNoise_c * |
| parameter | pt | float |
| parameter | st | float |
| parameter | len | float |
| parameter | dt | float |
| parameter | settings | void * |
| parameter | useConst | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324c30, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32e070, 8) |
| call_arg | callee: (ram, 0x32ce20, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32ce20, 8) |
| call_arg | callee: (ram, 0x32e070, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetValue["GetValue"]
    GetVal_callee["GetVal"]
    GetValue -->|"call"| GetVal_callee
    rand_callee["rand"]
    GetValue -->|"call"| rand_callee
    rand_callee["rand"]
    GetValue -->|"call"| rand_callee
    rand_callee["rand"]
    GetValue -->|"call"| rand_callee
    RwV3dNormalize_callee["RwV3dNormalize"]
    GetValue -->|"call"| RwV3dNormalize_callee
    RwV3dLength_callee["RwV3dLength"]
    GetValue -->|"call"| RwV3dLength_callee
    RwV3dLength_callee["RwV3dLength"]
    GetValue -->|"call"| RwV3dLength_callee
    RwV3dNormalize_callee["RwV3dNormalize"]
    GetValue -->|"call"| RwV3dNormalize_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetVal` | `FxInterpInfo32_c` | `0x324c30` | `0x53af48` | No | Yes | GetVal |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x53af4c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x53af88` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x53afac` | No | Yes | rand |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x53afd8` | No | Yes | RwV3dNormalize |
| `RwV3dLength` | `—` | `0x32ce20` | `0x53b010` | No | Yes | RwV3dLength |
| `RwV3dLength` | `—` | `0x32ce20` | `0x53b044` | No | Yes | RwV3dLength |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x53b058` | No | Yes | RwV3dNormalize |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873740` | — | — | INDIRECTION | No | Yes |
| `0x8bc5f0` | — | — | DATA | No | Yes |
| `0x92c5d0` | — | — | DATA | No | Yes |

## Class Context: `FxInfoNoise_c`

```mermaid
classDiagram
    class FxInfoNoise_c {
        FxInfo_c super_FxInfo_c
        FxInterpInfo32_c m_interpInfo
        FxInfoNoise_c()
        virtual Load()
        virtual GetValue()
        virtual ~FxInfoNoise_c()
        virtual ~FxInfoNoise_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c5a8`
